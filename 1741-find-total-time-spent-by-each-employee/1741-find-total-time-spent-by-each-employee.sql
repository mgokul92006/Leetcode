# Write your MySQL query statement below
with fun as(select event_day,emp_id,sum(in_time) as inTime,sum(out_time) as outTime from Employees group by event_day,emp_id)
select event_day as day,emp_id,outTime-inTime as total_time from fun order by emp_id;