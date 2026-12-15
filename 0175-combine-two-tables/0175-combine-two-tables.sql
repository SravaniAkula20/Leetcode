# Write your MySQL query statement below
SELECT P.firstName,P.lastName,a.city,a.state
FROM Person P
LEFT JOIN Address a
ON P.personId = a.personId;