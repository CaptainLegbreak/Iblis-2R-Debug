// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000145BEFDD0;   // 0x0000000145BEFDD0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140473D60(void*);   // 0x0000000140473D60
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0

// 0x0000000140478780
void sub_0000000140478780(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999A30(pArg2, g_0000000145BEFDD0, 0);
    if (pLocal1)
    {
        unsigned char nLocal2;
        void* pLocal3 = sub_0000000140335370(&nLocal2);
        void* pLocal4 = sub_00000001419FA7D0(pLocal1);
        void* pLocal5 = sub_0000000140479AC0(pLocal1);
        Buffer tLocal6;
        void* pLocal7 = sub_0000000140473D60(sub_00000001403840C0(&tLocal6, pLocal5, pLocal4, pLocal3));
        String_000000014005D040(*pArg1, pLocal7);
        FreeBuffer(tLocal6);
    }
}
