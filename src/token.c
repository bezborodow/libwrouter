#include "token.h"
#include "common.h"
#include "segment.h"
#include <string.h>
#include <stdbool.h>
#include <stdint.h>

/**
 * Check if a token matches against a given segment.
 */
bool token_matches_segment(token_t tok, const segment_t *seg)
{
    return seg->str && tok.ptr && tok.length == seg->str_length &&
           strncmp(tok.ptr, seg->str, tok.length) == 0;
}
