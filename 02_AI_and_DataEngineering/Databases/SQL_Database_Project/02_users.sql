-- Tried to create a read-only user for viewing results, I think it is good practice from what I know.

CREATE USER IF NOT EXISTS 'read_only'@'localhost'
IDENTIFIED BY 'read_only_user';

GRANT SELECT ON Eduard_Rednic.* TO 'read_only'@'localhost';

FLUSH PRIVILEGES;
