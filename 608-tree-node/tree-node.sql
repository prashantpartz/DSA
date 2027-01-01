# Write your MySQL query statement below
select id , case 
                when p_id is NULL then 'Root'
                when id in (select p_id from tree where p_id is not NULL) then 'Inner'
                else 'Leaf'
        end as type 
from tree;
