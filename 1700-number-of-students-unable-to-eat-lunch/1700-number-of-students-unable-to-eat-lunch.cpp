class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int>q;
        for(int student : students) // push all students into queue
            q.push(student);

        int i = 0;
        int unable = 0;
        int n = students.size();

        while(!q.empty() && unable<q.size())
        {
            if(q.front()==sandwiches[i])
            {
                q.pop();    //student takes the sandwich
                i++;        // move to next sandwich
                unable = 0;
            }
            else 
            {
                q.push(q.front());
                q.pop();
                unable++;
            }
        }
        return unable;
    }
};