# Write your MySQL query statement below
with ak as(
    select d.name as department , e.name as employee, e.salary as salary,
    dense_rank() over (partition by d.name order by e.salary desc) as rn
    from employee as e 
    join department as d
    on e.departmentid = d.id 
)

select department,employee,salary
from ak
where rn <=3;
