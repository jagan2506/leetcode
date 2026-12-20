select e_1.name as Employee
from Employee e_1
inner join Employee e_2 on e_1.managerId=e_2.id 
where e_1.salary>e_2.salary; 
