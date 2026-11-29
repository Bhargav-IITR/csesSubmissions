use std::io::{self, Read};
 
fn dfs(
    node: usize,
    parent_node: isize,
    vis: &mut Vec<bool>,
    parent: &mut Vec<isize>,
    adj: &Vec<Vec<usize>>,
    ans: &mut Vec<usize>,
) -> bool {
    vis[node] = true;
 
    for &adj_node in &adj[node] {
        if adj_node as isize == parent_node {
            continue;
        }
 
        if vis[adj_node] {
            // Cycle detected - check if it has >= 4 vertices
            let mut tmp = vec![adj_node, node];
            let mut t_node = node;
 
            while parent[t_node] != adj_node as isize {
                tmp.push(parent[t_node] as usize);
                t_node = parent[t_node] as usize;
            }
 
            tmp.push(adj_node);
 
            if tmp.len() >= 4 {
                *ans = tmp;
                return true;
            }
        } else {
            parent[adj_node] = node as isize;
 
            if dfs(
                adj_node,
                node as isize,
                vis,
                parent,
                adj,
                ans,
            ) {
                return true;
            }
 
            parent[adj_node] = -1;
        }
    }
 
    false
}
 
fn solve() {
    let mut input = String::new();
    io::stdin().read_to_string(&mut input).unwrap();
    let mut iter = input.split_whitespace();
 
    let n: usize = iter.next().unwrap().parse().unwrap();
    let m: usize = iter.next().unwrap().parse().unwrap();
 
    let mut adj = vec![Vec::<usize>::new(); n];
 
    for _ in 0..m {
        let x: usize = iter.next().unwrap().parse().unwrap();
        let y: usize = iter.next().unwrap().parse().unwrap();
 
        adj[x - 1].push(y - 1);
        adj[y - 1].push(x - 1);
    }
 
    let mut vis = vec![false; n];
    let mut parent = vec![-1isize; n];
    let mut ans = Vec::new();
 
    for i in 0..n {
        if !vis[i] && dfs(i, -1, &mut vis, &mut parent, &adj, &mut ans) {
            println!("{}", ans.len());
 
            for node in ans {
                print!("{} ", node + 1);
            }
 
            println!();
            return;
        }
    }
 
    println!("IMPOSSIBLE");
}
 
fn main() {
    solve();
}