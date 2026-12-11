# Write your MySQL query statement below
with big as (select p.project_id as project_id,sum(e.experience_years) as average_years,count(p.employee_id) as c from Project p join Employee e on p.employee_id=e.employee_id group by p.project_id)
select project_id,round((average_years / c),2) as average_years from big;