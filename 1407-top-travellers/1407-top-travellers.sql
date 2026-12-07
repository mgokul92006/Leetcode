# Write your MySQL query statement below
with Big as (select u.name as name ,r.user_id ,sum(r.distance) as travelled_distance from Users u left join Rides r on u.id=r.user_id group by r.user_id order by travelled_distance desc,name)
select name, coalesce(travelled_distance,0) as travelled_distance from Big; 