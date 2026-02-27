-- auto-generated definition
-- we don't know how to generate root <with-no-name> (class Root) :(

GRANT SELECT ON performance_schema.* TO 'mysql.session'@localhost;

GRANT TRIGGER ON sys.* TO 'mysql.sys'@localhost;

GRANT audit_abort_exempt, firewall_exempt, SELECT, SYSTEM_USER ON *.* TO 'mysql.infoschema'@localhost;

GRANT audit_abort_exempt, authentication_policy_admin, BACKUP_ADMIN, CLONE_ADMIN, CONNECTION_ADMIN, firewall_exempt, PERSIST_RO_VARIABLES_ADMIN, SESSION_VARIABLES_ADMIN, SHUTDOWN, SUPER, SYSTEM_USER, SYSTEM_VARIABLES_ADMIN ON *.* TO 'mysql.session'@localhost;

GRANT audit_abort_exempt, firewall_exempt, SYSTEM_USER ON *.* TO 'mysql.sys'@localhost;

GRANT allow_nonexistent_definer, ALTER, ALTER ROUTINE, APPLICATION_PASSWORD_ADMIN, audit_abort_exempt, AUDIT_ADMIN, authentication_policy_admin, BACKUP_ADMIN, BINLOG_ADMIN, BINLOG_ENCRYPTION_ADMIN, CLONE_ADMIN, CONNECTION_ADMIN, CREATE, CREATE ROLE, CREATE ROUTINE, CREATE TABLESPACE, CREATE TEMPORARY TABLES, CREATE USER, CREATE VIEW, DELETE, DROP, DROP ROLE, ENCRYPTION_KEY_ADMIN, EVENT, EXECUTE, FILE, firewall_exempt, flush_optimizer_costs, flush_privileges, flush_status, flush_tables, flush_user_resources, GROUP_REPLICATION_ADMIN, group_replication_stream, INDEX, INNODB_REDO_LOG_ARCHIVE, innodb_redo_log_enable, INSERT, LOCK TABLES, optimize_local_table, passwordless_user_admin, PERSIST_RO_VARIABLES_ADMIN, PROCESS, REFERENCES, RELOAD, REPLICATION CLIENT, REPLICATION SLAVE, REPLICATION_APPLIER, REPLICATION_SLAVE_ADMIN, RESOURCE_GROUP_ADMIN, RESOURCE_GROUP_USER, ROLE_ADMIN, SELECT, sensitive_variables_observer, SERVICE_CONNECTION_ADMIN, SESSION_VARIABLES_ADMIN, set_any_definer, SHOW DATABASES, SHOW VIEW, show_routine, SHUTDOWN, SUPER, SYSTEM_USER, SYSTEM_VARIABLES_ADMIN, TABLE_ENCRYPTION_ADMIN, telemetry_log_admin, transaction_gtid_tag, TRIGGER, UPDATE, XA_RECOVER_ADMIN, GRANT OPTION ON *.* TO root@localhost;

