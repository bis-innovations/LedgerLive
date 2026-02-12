#!/usr/bin/env bash
# Step 8 — Manual test checklist runner (prints steps; no automation)
# Usage: ./run-checklist.sh

set -e
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
echo "=== Ledger Chain 138 Manual Test Checklist ==="
echo "Run each item in Ledger Wallet (desktop or mobile) with Defi Oracle Meta Mainnet."
echo ""
cat "${SCRIPT_DIR}/test-plan.md"
echo ""
echo "=== End of checklist ==="
