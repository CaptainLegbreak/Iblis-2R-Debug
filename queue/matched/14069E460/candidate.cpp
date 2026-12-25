// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041CE20_1;
struct Object_14069E460;
struct Object_14069E460
{
    void* _unk0x00[2];
};

void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
// iblis: differs this caller does not show the class behind the pointer
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0

// 0x000000014069E460
void* sub_000000014069E460(void* pArg1, void** pArg2)
{
    float fLocal1 = sub_000000014069E380(pArg1);
    Object_14069E460 tLocal2;
    void* pLocal3 = sub_000000014069E4D0(pArg1, &tLocal2);
    *pArg2 = sub_000000014041CE20((Object_14041CE20_1*)pLocal3, fLocal1);
    return pArg2;
}
