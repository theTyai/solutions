/* Node {
  int data;
  Node *next;
  Node(int x) {
    data = x;
    next = NULL;
  }
};*/

class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        Node* fast = head;
        Node* slow = head;

        // Move fast k steps ahead
        for (int i = 0; i < k; i++) {
            if (fast == NULL) return -1; // k is larger than list size
            fast = fast->next;
        }

        // Move both fast and slow until fast reaches end
        while (fast != NULL) {
            fast = fast->next;
            slow = slow->next;
        }

        return slow->data;
    }
};
