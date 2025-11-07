/* QUBIP OIDs */

// SLH-DSA-SHAKE OIDs
CONST_OID slhDsaShake128s[] = { DSA2, 26 };
CONST_OID slhDsaShake128f[] = { DSA2, 27 };
CONST_OID slhDsaShake192s[] = { DSA2, 28 };
CONST_OID slhDsaShake192f[] = { DSA2, 29 };
CONST_OID slhDsaShake256s[] = { DSA2, 30 };
CONST_OID slhDsaShake256f[] = { DSA2, 31 };

// MLDSA65-ED25519-SHA512 (IANA PKIX)
// https://github.com/lamps-wg/draft-composite-sigs/commit/a0b0c6b7f10bbb99d3e945ae8cb34035cc5be591
CONST_OID mlDsa65Ed25519Sha512PublicKey[] = { PKIX_ALG, 48 };
CONST_OID mlDsa65Ed25519Sha512Signature[] = { PKIX_ALG, 48 };
