#ifndef GOBYTE_H
#define GOBYTE_H

#ifdef __cplusplus
extern "C" {
#endif

/* NeoScrypt always reads exactly one serialized block header. */
#define GOBYTE_HEADER_SIZE 80
#define GOBYTE_HASH_SIZE 32

/*
 * Hash a GOBYTE_HEADER_SIZE byte block header into GOBYTE_HASH_SIZE bytes.
 * Returns 0 on success. On failure returns non-zero and leaves output untouched.
 */
int gobyte_hash(const char* input, char* output);

#ifdef __cplusplus
}
#endif

#endif
