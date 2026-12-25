// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A6670_1;
struct Object_1457CB6E0;
struct Object_1457CB6E0_1;
struct Object_1457CB6E0_1
{
    char _unk0x00[0xFC];
    int nFC;                                // 0xFC
};
struct Object_1457CB6E0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786660(void*);   // 0x0000000145786660
void* sub_00000001457A6650(void*);   // 0x00000001457A6650
bool sub_00000001457A6670(Object_1457A6670_1*, void*);   // 0x00000001457A6670
void sub_00000001457A75F0(void*, void*, int);   // 0x00000001457A75F0
void* sub_00000001457D0150(void*);   // 0x00000001457D0150

// 0x00000001457CB6E0
bool sub_00000001457CB6E0(Object_1457CB6E0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    Object_1457A6670_1* pLocal2 = (Object_1457A6670_1*)sub_0000000145786660(&pArg1->n70);
    if (!sub_00000001457A6670(pLocal2, pArg2))
    {
        bool bLocal3 = false;
        sub_0000000141066960(&pLocal1);
        return bLocal3;
    }
    void* pLocal4 = sub_00000001457D0150(&pArg1->n80);
    int nLocal5 = ((Object_1457CB6E0_1*)sub_0000000145786640(&pArg1->n18))->nFC;
    void* pLocal6 = sub_000000014577F0C0(sub_00000001457A6650(sub_0000000145786660(&pArg1->n70)));
    sub_00000001457A75F0(pLocal4, pLocal6, nLocal5);
    bool bLocal7 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal7;
}
