# Write your MySQL query statement below
select p.Project_id ,round(avg(e.experience_years),2) as average_years from Project p join Employee e on p.Employee_id = e.Employee_id group by project_id;
