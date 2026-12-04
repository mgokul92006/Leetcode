# Write your MySQL query statement below
with Em as(select *,dense_rank() over (order by score desc ) as `rank` from Scores)
select score , `rank`  from Em;