(select e.employee_id as employee_id from Employees e left join Salaries s on e.employee_id=s.employee_id where salary IS NULL UNION 
select s.employee_id as employee_id from Employees e right join salaries s on e.employee_id=s.employee_id where e.name is null) order by employee_id;

-- select employee_id from Big where salary IS NULL or name IS NULL;