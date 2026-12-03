# free signals: https://194-242-56-10.sslip.io/m/gh
"""
Exchange integration package.

This namespace is the new home for exchange-specific adapters that were
previously placed in the flat ``app/`` module layout.
"""

from .ccxt_diagnostics import CcxtDiagnosticsConnector

__all__ = ["CcxtDiagnosticsConnector"]
