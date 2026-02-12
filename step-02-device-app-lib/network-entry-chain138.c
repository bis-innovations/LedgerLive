/**
 * Step 2 — Device app lib (app-ethereum network entry)
 * Target: LedgerHQ/app-ethereum src/network.c
 *
 * Our fork already has Chain 138 at line 42. This snippet is for upstream Ledger
 * app-ethereum if they don't yet list Chain 138. Add one line to NETWORK_MAPPING[].
 *
 * Format: {.chain_id = 138, .name = "Defi Oracle Meta", .ticker = "ETH"},
 */

/* Insert in src/network.c inside NETWORK_MAPPING[], e.g. after Polygon (137): */
{.chain_id = 138, .name = "Defi Oracle Meta", .ticker = "ETH"},
