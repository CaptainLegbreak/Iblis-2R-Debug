// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578B560;
struct Object_14578B560
{
    void* _unk0x00[3];
};

void* sub_000000014578CA30(void*);   // 0x000000014578CA30
void* sub_000000014578D6A0(void*, void*);   // 0x000000014578D6A0
void sub_000000014578DFC0(void*);   // 0x000000014578DFC0
void* sub_000000014578E1F0(void*);   // 0x000000014578E1F0
void sub_000000014578F210(void*, int);   // 0x000000014578F210
void sub_000000014578F610(void*, int);   // 0x000000014578F610
int sub_00000001457990B0();   // 0x00000001457990B0

// 0x000000014578B560
void* sub_000000014578B560(void* pArg1, int nArg2, unsigned int nArg3)
{
    Object_14578B560 tLocal1;
    sub_000000014578CA30(&tLocal1);
    void* pLocal2 = sub_000000014578E1F0(&tLocal1);
    sub_000000014578F610(pLocal2, nArg3 > 0 ? nArg3 : sub_00000001457990B0());
    void* pLocal3 = sub_000000014578E1F0(&tLocal1);
    sub_000000014578F210(pLocal3, nArg2);
    sub_000000014578D6A0(pArg1, &tLocal1);
    sub_000000014578DFC0(&tLocal1);
    return pArg1;
}
