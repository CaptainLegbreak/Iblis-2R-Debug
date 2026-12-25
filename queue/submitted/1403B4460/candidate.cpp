// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403B4460;
struct Object_1403B4460
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403B3F00(unsigned char, void*, void*);   // 0x00000001403B3F00
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001403B4460
void sub_00000001403B4460(Object_1403B4460* pArg1, Object_1403B4460* pArg2, unsigned char nArg3)
{
    Object_1403B4460* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1403B4460* pLocal2 = pLocal1;
        Buffer tLocal3;
        sub_0000000140335390(&tLocal3, sub_00000001403B5300(pLocal1));
        while (pLocal2 != pArg1 && sub_00000001403B3F00(nArg3, &tLocal3, (char*)pLocal2 - 40))
        {
            String_000000014005D040(pLocal2, sub_00000001403B5300((char*)pLocal2 - 40));
            --pLocal2;
        }
        String_000000014005D040(pLocal2, sub_00000001403B5300(&tLocal3));
        FreeBuffer(tLocal3);
    }
}
