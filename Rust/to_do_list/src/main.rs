use rusqlite::{Connection, Result};
use std::path::Path;
use std::thread;
use std::time::Duration;

#[derive(Debug)]
struct task {
    id: u32,
    name: String,
    status: String,
    done_: bool,
}
fn main() // need to check return types
{
    let db_path = "taskList.db";
    let mut db_exist: bool = false;
    let conn = if Path::new(db_path).exists() {
        println!("Opening existing database...");
        Connection::open(db_path) // need to check how to handle the err
                                  //db_exist = true;
    } else {
        println!("Creating new database...");

        Connection::open(db_path)
    };
}
