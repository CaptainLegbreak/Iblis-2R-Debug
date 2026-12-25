// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FAD800;
struct Object_143FAD800
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143FAF3A0(void*);   // 0x0000000143FAF3A0
void* sub_0000000143FAF3B0(void*);   // 0x0000000143FAF3B0
void sub_0000000143FB0080(void*, void*);   // 0x0000000143FB0080
void sub_0000000143FB00F0(void*, void*);   // 0x0000000143FB00F0

// 0x0000000143FAD800
void* sub_0000000143FAD800(Object_143FAD800* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000143FB00F0(pLocal1, sub_0000000143FAF3B0(pArg2));
    void* pLocal2 = &pArg1->n08;
    sub_0000000143FB0080(pLocal2, sub_0000000143FAF3A0(pArg3));
    return pArg1;
}
