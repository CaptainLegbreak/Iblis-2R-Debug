// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A504D0;
struct Object_140A504D0
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145CD9A6B;   // 0x0000000145CD9A6B
void* sub_0000000140A49020(void*, void*, void*, int);   // 0x0000000140A49020
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A5FD50(void*, void*);   // 0x0000000140A5FD50
void* sub_0000000140A5FDB0(void*, unsigned char);   // 0x0000000140A5FDB0
void* sub_0000000143EAA660(void*, void*);   // 0x0000000143EAA660

// 0x0000000140A504D0
void* sub_0000000140A504D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 255;
    void* pLocal2 = sub_0000000140A49020(pArg2, pArg3, &nLocal1, nArg4);
    if (pLocal2)
    {
        Object_140A504D0 tLocal3;
        sub_0000000140A5FD50(pArg1, sub_0000000143EAA660(&tLocal3, pLocal2));
        return pArg1;
    }
    sub_0000000140A5FDB0(pArg1, g_0000000145CD9A6B);
    return pArg1;
}
