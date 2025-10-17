#include <stdint.h>
#include <stddef.h>

/* VALVE / SOURCE ENGINE PAYLOADS */

/* ---------- A2S_INFO ---------- */
static const uint8_t A2S_INFO[] = {
    0xFF,0xFF,0xFF,0xFF,0x54,
    'S','o','u','r','c','e',' ','E','n','g','i','n','e',' ',
    'Q','u','e','r','y',0x00
};
static const size_t A2S_INFO_LEN = sizeof(A2S_INFO);

static const uint8_t A2S_INFO_WITH_CHALLENGE[] = {
    0xFF,0xFF,0xFF,0xFF,0x54,
    'S','o','u','r','c','e',' ','E','n','g','i','n','e',' ',
    'Q','u','e','r','y',0x00,
    0x00,0x00,0x00,0x00
};
static const size_t A2S_INFO_WITH_CHALLENGE_LEN = sizeof(A2S_INFO_WITH_CHALLENGE);

/* ---------- A2S_PLAYER ---------- */
static const uint8_t A2S_PLAYER_REQ[] = {
    0xFF,0xFF,0xFF,0xFF,0x55,0xFF,0xFF,0xFF,0xFF
};
static const size_t A2S_PLAYER_REQ_LEN = sizeof(A2S_PLAYER_REQ);

static const uint8_t A2S_PLAYER_WITH_CHALLENGE[] = {
    0xFF,0xFF,0xFF,0xFF,0x55,
    0x00,0x00,0x00,0x00
};
static const size_t A2S_PLAYER_WITH_CHALLENGE_LEN = sizeof(A2S_PLAYER_WITH_CHALLENGE);

/* ---------- A2S_RULES ---------- */
static const uint8_t A2S_RULES_REQ[] = {
    0xFF,0xFF,0xFF,0xFF,0x56,0xFF,0xFF,0xFF,0xFF
};
static const size_t A2S_RULES_REQ_LEN = sizeof(A2S_RULES_REQ);

static const uint8_t A2S_RULES_WITH_CHALLENGE[] = {
    0xFF,0xFF,0xFF,0xFF,0x56,
    0x00,0x00,0x00,0x00
};
static const size_t A2S_RULES_WITH_CHALLENGE_LEN = sizeof(A2S_RULES_WITH_CHALLENGE);

/* ---------- A2S_SERVERQUERY_GETCHALLENGE ---------- */
static const uint8_t A2S_SERVERQUERY_GETCHALLENGE[] = {
    0xFF,0xFF,0xFF,0xFF,0x57
};
static const size_t A2S_SERVERQUERY_GETCHALLENGE_LEN = sizeof(A2S_SERVERQUERY_GETCHALLENGE);

/* ---------- A2A_PING ---------- */
static const uint8_t A2A_PING[] = {
    0xFF,0xFF,0xFF,0xFF,0x69
};
static const size_t A2A_PING_LEN = sizeof(A2A_PING);

/* ---------- MASTER SERVER ---------- */
static const uint8_t MASTER_GETSERVERS_ALL[] = {
    0x31,0xFF,
    '0','.','0','.','0','.','0',':','0','\0',
    0x00
};
static const size_t MASTER_GETSERVERS_ALL_LEN = sizeof(MASTER_GETSERVERS_ALL);

/* ---------- RCON ---------- */
#define RCON_TYPE_AUTH    3
#define RCON_TYPE_COMMAND 2
