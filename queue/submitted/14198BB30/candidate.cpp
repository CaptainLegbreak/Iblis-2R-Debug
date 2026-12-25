// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14198BB30;
struct Object_14198BB30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    void* p00;                              // 0x00
    Object_14198BB30* p08;                  // 0x08
    void* _unk0x10[1];
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340
void* sub_000000014052F480(void*);   // 0x000000014052F480
void* sub_0000000141987EE0(void*, void*);   // 0x0000000141987EE0
void* sub_000000014198B6F0(void*);   // 0x000000014198B6F0
void sub_00000001419968C0(void*, void*);   // 0x00000001419968C0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014198BB30
void* sub_000000014198BB30(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(496);
    Object_14198BB30* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014198B6F0(pArg2);
        pLocal2 = (Object_14198BB30*)sub_0000000141987EE0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14198BB30* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Buffer tLocal6;
    sub_000000014052F480(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001419968C0(&tLocal6, pLocal5);
    sub_000000014052F340(pArg1, &tLocal6);
    ReleaseBuffer(tLocal6);
    return pArg1;
}
