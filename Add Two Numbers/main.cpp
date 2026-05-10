/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* head = new ListNode();
		ListNode* current = head;
		
		int carry = 0;
		if(l1->next == nullptr && l2->next == nullptr){
			
			if(l1->val + l2->val >= 10){
				
				current->val = l1->val + l2->val - 10;
				current->next = new ListNode();
				current->next->val = 1;
				current->next->next = nullptr;
			}else{
				
				current->val = l1->val + l2->val;
				current->next = nullptr;
			}
		}else{
			
			while(l1 != nullptr && l2 != nullptr){
			
				if(carry == 0){
					
					if(l1->val + l2->val >= 10){
						
						current-> val = l1->val + l2->val - 10;
						l1 = l1->next;
						l2 = l2->next;
						carry = 1;
						if(l1 != nullptr || l2 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = new ListNode(carry);
							current->next->next = nullptr;
						}
					}else{
						
						current-> val = l1->val + l2->val;
						l1 = l1->next;
						l2 = l2->next;
						carry = 0;
						if(l1 != nullptr || l2 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = nullptr;
						}
					}
				}else{
					
					if(l1->val + l2->val + 1 >= 10){
						
						current-> val = l1->val + l2->val + 1 - 10;
						l1 = l1->next;
						l2 = l2->next;
						carry = 1;
						if(l1 != nullptr || l2 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = new ListNode(carry);
							current->next->next = nullptr;
						}
					}else{
						
						current-> val = l1->val + l2->val + 1;
						l1 = l1->next;
						l2 = l2->next;
						carry = 0;
						if(l1 != nullptr || l2 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = nullptr;
						}
					}
				}
			}
			if(l1 != nullptr){
				
				while(l1 != nullptr){
					
					if(carry == 0){
						
						current->val = l1->val;
						l1 = l1->next;
						if(l1 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = nullptr;
						}
					}else{
						
						if(l1->val + 1 >= 10){
							
							current->val = l1->val + 1 - 10;
							l1 = l1->next;
							if(l1 != nullptr){
								
								current->next = new ListNode();
								current = current->next;
								carry = 1;
							}else{
								
								current->next = new ListNode(1);
								current->next->next = nullptr;
							}
						}else{
							
							current->val = l1->val + 1;
							l1 = l1->next;
							if(l1 != nullptr){
								
								current->next = new ListNode();
								current = current->next;
								carry = 0;
							}else{
								
								current->next = nullptr;
							}
						}
					}
				}
			}else if(l2 != nullptr){
				
				while(l2 != nullptr){
					
					if(carry == 0){
						
						current->val = l2->val;
						l2 = l2->next;
						if(l2 != nullptr){
							
							current->next = new ListNode();
							current = current->next;
						}else{
							
							current->next = nullptr;
						}
					}else{
						
						if(l2->val + 1 >= 10){
							
							current->val = l2->val + 1 - 10;
							l2 = l2->next;
							if(l2 != nullptr){
								
								current->next = new ListNode();
								current = current->next;
								carry = 1;
							}else{
								
								current->next = new ListNode(1);
								current->next->next = nullptr;
							}
						}else{
							
							current->val = l2->val + 1;
							l2 = l2->next;
                            carry = 0;
							if(l2 != nullptr){
								
								current->next = new ListNode();
								current = current->next;
							}else{
								
								current->next = nullptr;
							}
						}
					}
				}
			}
		}
		return head;
    }
};
