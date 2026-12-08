SELECT a.firstName,a.lastName,e.city,e.state
from Person a
Left Join Address e
ON a.personId=e.personId;
