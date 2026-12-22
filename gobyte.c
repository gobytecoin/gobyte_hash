#include "gobyte.h"

#include "sha3/neoscrypt.h"

int gobyte_hash(const char* input, char* output)
{
    /* Profile 0x0 is the one GoByte uses: FastKDF-BLAKE2s, Salsa20/20, ChaCha20/20. */
    return neoscrypt((const unsigned char*)input, (unsigned char*)output, 0x0);
}
