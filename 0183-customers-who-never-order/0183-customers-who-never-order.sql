# Write your MySQL query statement below
with big as (select c.name as name, o.id as id from Customers c left join Orders o on c.id=o.customerId)
select name as Customers from big where id is null;