// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F5F3C0;
struct Object_140F67A50;
struct Object_140F5F3C0
{
    char _unk0x00[0x540];
};
struct Object_140F67A50
{
    char _unk0x00[0x540];
};

bool sub_0000000140F5F040(unsigned char, void*, void*);   // 0x0000000140F5F040
void* sub_0000000140F63B40(void*);   // 0x0000000140F63B40
void* sub_0000000140F673D0(void*, void*);   // 0x0000000140F673D0
float sub_0000000140F67A50(Object_140F67A50*);   // 0x0000000140F67A50
void* sub_0000000140F67F50(void*, void*);   // 0x0000000140F67F50

// 0x0000000140F5F3C0
void sub_0000000140F5F3C0(Object_140F5F3C0* pArg1, Object_140F5F3C0* pArg2, unsigned char nArg3)
{
    Object_140F5F3C0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140F5F3C0* pLocal2 = pLocal1;
        Object_140F67A50 tLocal3;
        sub_0000000140F673D0(&tLocal3, sub_0000000140F63B40(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000140F5F040(nArg3, &tLocal3, (char*)pLocal2 - 1344))
        {
            sub_0000000140F67F50(pLocal2, sub_0000000140F63B40((char*)pLocal2 - 1344));
            --pLocal2;
        }
        sub_0000000140F67F50(pLocal2, sub_0000000140F63B40(&tLocal3));
        sub_0000000140F67A50(&tLocal3);
    }
}
