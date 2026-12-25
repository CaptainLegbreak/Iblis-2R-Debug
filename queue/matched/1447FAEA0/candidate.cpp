// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447FAEA0;
struct Object_1447FAEA0
{
    char _unk0x00[0x28];
};

void* sub_0000000140C728F0(void*);   // 0x0000000140C728F0
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void* sub_00000001447FC310(void*);   // 0x00000001447FC310
void* sub_00000001447FDBD0(void*, void*);   // 0x00000001447FDBD0
void* sub_00000001447FF520(void*, void*);   // 0x00000001447FF520

// 0x00000001447FAEA0
void* sub_00000001447FAEA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1447FAEA0 tLocal1;
    sub_00000001447FDBD0(&tLocal1, sub_00000001447FC310(pArg2));
    sub_00000001447FF520(pArg2, *(void**)sub_0000000140C728F0(pArg3));
    sub_00000001447FDBD0(pArg1, &tLocal1);
    sub_0000000143D13340(&tLocal1);
    return pArg1;
}
