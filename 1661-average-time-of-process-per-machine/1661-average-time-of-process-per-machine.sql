# Write your MySQL query statement below
with big as (select machine_id,
    sum(case when activity_type='start' then timestamp else 0 end) as start,
    sum(case when activity_type='end' then timestamp else 0 end) as end,
    count(case when activity_type='start' then timestamp else 0 end) as c
from Activity group by machine_id)
select machine_id , round((end - start)/c*2,3) as processing_time from Big;