// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033ACC0;
struct Object_14033E0D0;
struct Object_14033E0D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    Object_14033ACC0* p48;                  // 0x48
};

void* sub_000000014033ACC0(Object_14033ACC0*, void*);   // 0x000000014033ACC0
int sub_000000014033DF60(unsigned char);   // 0x000000014033DF60
void sub_000000014033E190(void*, void*);   // 0x000000014033E190
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30

// 0x000000014033E0D0
void* sub_000000014033E0D0(Object_14033E0D0* pArg1, long long* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    *pArg2 = (long long)sub_000000014033EA30(pLocal1, 0);
    if ((unsigned char)sub_000000014033DF60(!(*pArg2 & 0x7F) ? true : false))
        sub_000000014033E190(pArg1, (void*)*pArg2);
    Object_14033ACC0* pLocal2 = pArg1->p48;
    return sub_000000014033ACC0(pLocal2, (void*)*pArg2);
}
