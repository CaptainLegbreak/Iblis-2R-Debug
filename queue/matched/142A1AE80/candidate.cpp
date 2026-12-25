// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1AE80;
struct Object_142A1AE80
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142A21140(void*, void*, int);   // 0x0000000142A21140
void* sub_0000000142A23E50(void*, unsigned int);   // 0x0000000142A23E50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A1AE80
void* sub_0000000142A1AE80(Object_142A1AE80* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n110;
    void* pLocal2 = sub_0000000142A23E50(pLocal1, (unsigned int)((long long)nArg3 + 24));
    void* pLocal3 = sub_0000000140335550((void*)24, pLocal2);
    sub_0000000142A21140(pLocal3, pArg2, nArg3);
    return pLocal2;
}
