// OIDs for id-ml-dsa come from the [NIST Computer Security Objects
// Register](https://csrc.nist.gov/projects/computer-security-objects-register/algorithm-registration).

// DSA2 is defined in security/nss/lib/util/secoid.c
// USGov algorithm OID space: {2 16 840 1 101}
// #define USGOV 0x60, 0x86, 0x48, 0x01, 0x65
// #define NISTALGS USGOV, 3, 4
// #define DSA2 NISTALG, 3

// ML-DSA-44
CONST_OID mlDsa44PublicKey[] = { DSA2, 17 };
CONST_OID mlDsa44Signature[] = { DSA2, 17 };

// ML-DSA-65
CONST_OID mlDsa65PublicKey[] = { DSA2, 18 };
CONST_OID mlDsa65Signature[] = { DSA2, 18 };

// ML-DSA-87
CONST_OID mlDsa87PublicKey[] = { DSA2, 19 };
CONST_OID mlDsa87Signature[] = { DSA2, 19 };

// SLH-DSA-SHAKE-128S
CONST_OID slhDsaShake128sPublicKey[] = { DSA2, 26 };
CONST_OID slhDsaShake128sSignature[] = { DSA2, 26 };

// SLH-DSA-SHAKE-128F
CONST_OID slhDsaShake128fPublicKey[] = { DSA2, 27 };
CONST_OID slhDsaShake128fSignature[] = { DSA2, 27 };

// SLH-DSA-SHAKE-192S
CONST_OID slhDsaShake192sPublicKey[] = { DSA2, 28 };
CONST_OID slhDsaShake192sSignature[] = { DSA2, 28 };

// SLH-DSA-SHAKE-192F
CONST_OID slhDsaShake192fPublicKey[] = { DSA2, 29 };
CONST_OID slhDsaShake192fSignature[] = { DSA2, 29 };

// SLH-DSA-SHAKE-256S
CONST_OID slhDsaShake256sPublicKey[] = { DSA2, 30 };
CONST_OID slhDsaShake256sSignature[] = { DSA2, 30 };

// SLH-DSA-SHAKE-256F
CONST_OID slhDsaShake256fPublicKey[] = { DSA2, 31 };
CONST_OID slhDsaShake256fSignature[] = { DSA2, 31 };

// MLDSA65-ED25519-SHA512
// Entrust algorithm OID space: {2 16 840 1 114027}
#define ENTRUST 0x60, 0x86, 0x48, 0x01, 0x86, 0xfa, 0x6b
// The following are hypotetical and will be replaced by IANA.
// See https://datatracker.ietf.org/doc/draft-ietf-lamps-pq-composite-sigs/
//
// id-MLDSA65-Ed25519-SHA512 OBJECT IDENTIFIER ::= {
//       joint-iso-itu-t(2) country(16) us(840) organization(1)
//       entrust(114027) algorithm(80) composite-mldsa(9) signature(1) 11 }
//
CONST_OID mlDsa65Ed25519Sha512PublicKey[] = { ENTRUST, 80, 9, 1, 11 };
CONST_OID mlDsa65Ed25519Sha512Signature[] = { ENTRUST, 80, 9, 1, 11 };
