# gardawg-zephyr-demo

A Zephyr-style C firmware snippet with two classic bugs that Gardawg catches in CI, for free, on public repos:

1. **Missing socket timeouts** on `recv()` / `connect()` (rule `GR002`): a dead gateway hangs the thread forever.
2. **LoRa payload overflow**: a 200-byte telemetry frame fragments into 4 packets at SF12 (max MTU 51 B). Declared in `gardawg.toml` under `[[link.payload_checks]]`.

`main` is the buggy version, so its CI run is red. The `fix` branch adds the timeouts and a 40-byte frame, so its run is green. Open a PR from `fix` to see the gate pass.

Gardawg is an offline-first Rust CLI and MCP server by [Oceans Niagara, LLC](https://oceansniagara.com): [github.com/Oceans-Niagara/gardawg](https://github.com/Oceans-Niagara/gardawg).