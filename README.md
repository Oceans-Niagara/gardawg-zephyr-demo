# gardawg-zephyr-demo

A Zephyr-style C firmware snippet with two classic bugs that Gardawg catches in CI, for free, on public repos:

1. **Missing socket timeouts** on `recv()` / `connect()` (rule `GR002`): a dead gateway hangs the thread forever.
2. **LoRa payload overflow**: a 200-byte telemetry frame fragments into 4 packets at SF12 (max MTU 51 B). Declared in `gardawg.toml` under `[[link.payload_checks]]`.

`main` is clean (with socket timeouts and a 40-byte frame), so its CI run is green. Open [PR #2](https://github.com/Oceans-Niagara/gardawg-zephyr-demo/pull/2) (`add-gateway-telemetry`) introduces both bugs above, and Gardawg fails the check.

Gardawg is an offline-first Rust CLI and MCP server by [Oceans Niagara, LLC](https://oceansniagara.com): [github.com/Oceans-Niagara/gardawg](https://github.com/Oceans-Niagara/gardawg).