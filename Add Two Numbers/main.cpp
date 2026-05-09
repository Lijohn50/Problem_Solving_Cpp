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

        vector<int>arr1;
        vector<int>arr2;

        ListNode* current = l1;
        while(current != nullptr){

            arr1.push_back(current->val);
            current = current->next;
        }
        ListNode* current2 = l2;
        while(current2 != nullptr){

            arr2.push_back(current2->val);
            current2 = current2->next;
        }

        int size = min(arr1.size(), arr2.size());
        int i = 0;
        ListNode* head = new ListNode();
        ListNode* answer = head;
        int carry = 0;
        while(i <= size - 1){

            if(carry == 0){

                if(arr1[i] + arr2[i] >= 10){

                    carry = 1;
                    answer->val = (arr1[i] + arr2[i]) - 10;
                    answer->next = new ListNode();
                    answer = answer->next;
                }else{

                    answer->val = (arr1[i] + arr2[i]);
                    answer->next = new ListNode();
                    answer = answer->next;
                }   
            }else{

                if(arr1[i] + arr2[i] + 1 >= 10){

                    answer->val = (arr1[i] + arr2[i] + 1) - 10;
                    answer->next = new ListNode();
                    answer = answer->next;
                }else{

                    answer->val = arr1[i] + arr2[i] + 1;
                    answer->next = new ListNode();
                    answer = answer->next;
                    carry = 0;
                }

            }
            i++;
        }
    }
};
