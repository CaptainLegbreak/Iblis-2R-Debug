// iblis: lang:c
typedef unsigned short uint16_t;
typedef int int32_t;
typedef struct { struct { uint16_t components[8]; } address; } ipv6_address_full_t;
typedef struct
{
    ipv6_address_full_t* address_full;  // 0x00
    void* a08[4];
    int32_t token_position;             // 0x28
    int32_t token_len;                  // 0x2C
    int32_t a30[3];
    int32_t components;                 // 0x3C
    int32_t v4_octets;                  // 0x40
} ipv6_reader_state_t;
extern char g_0000000149CFA4B8[];   // 0x0000000149CFA4B8
extern char g_0000000149CFA4F0[];   // 0x0000000149CFA4F0
extern char g_0000000149CFA518[];   // 0x0000000149CFA518
void sub_00000001453688C0(ipv6_reader_state_t*, int, void*);   // 0x00000001453688C0
// iblis: differs the types it is used with here
int32_t sub_0000000145368950(ipv6_reader_state_t*);   // 0x0000000145368950
// iblis: differs the types it is used with here
// 0x0000000145368D50
void sub_0000000145368D50(ipv6_reader_state_t* state)
{
    int32_t component = sub_0000000145368950(state);
    uint16_t* pack;
    int32_t shift;
    if (state->v4_octets >= 4) {
        sub_00000001453688C0(state, 5, g_0000000149CFA4B8);
        return;
    }
    if (component > 0xff) {
        sub_00000001453688C0(state, 7, g_0000000149CFA4F0);
        return;
    }
    if (state->components > 6) {
        sub_00000001453688C0(state, 10, g_0000000149CFA518);
        return;
    }
    pack = &state->address_full->address.components[state->components + (state->v4_octets / 2)];
    shift = (1 - (state->v4_octets & 1)) * 8;
    *pack |= ((uint16_t)component << shift);
    state->v4_octets++;
    state->token_position = 0;
    state->token_len = 0;
}
