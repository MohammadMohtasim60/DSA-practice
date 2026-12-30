class Solution{
    public:
vector<int> Merge(ListNode* list1, ListNode* list2,
                      vector<int>& ans) {

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;

        while(temp1 != NULL && temp2 != NULL) {

            if(temp1->val < temp2->val) {
                ans.push_back(temp1->val);
                temp1 = temp1->next;
            }
            else {
                ans.push_back(temp2->val);
                temp2 = temp2->next;
            }
        }

        while(temp1 != NULL) {
            ans.push_back(temp1->val);
            temp1 = temp1->next;
        }

        while(temp2 != NULL) {
            ans.push_back(temp2->val);
            temp2 = temp2->next;
        }

        return ans;
    }

    ListNode* v2L(vector<int>& a) {

        ListNode* head = NULL;
        ListNode* tail = NULL;

        for(int i = 0; i < a.size(); i++) {

            ListNode* newNode = new ListNode(a[i]);

            if(head == NULL) {
                head = newNode;
                tail = newNode;
            }
            else {
                tail->next = newNode;
                tail = newNode;
            }
        }

        return head;
    }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        vector<int> ans;

        vector<int> answer = Merge(list1, list2, ans);

        return v2L(answer);
    }
};