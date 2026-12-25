// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141633C40;
struct sub_00000001415F2B80_Object;
struct Object_141633C40
{
    void* _unk0x00[6];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};

void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_0000000141634E40(void*, void*);   // 0x0000000141634E40
void* sub_0000000141635520(void*, void*);   // 0x0000000141635520
void* sub_0000000141635B50(void*, void*);   // 0x0000000141635B50

// 0x0000000141633C40
void sub_0000000141633C40(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p2A0 = sub_0000000141635520(pArg1, (void*)"OptionsList");
    if (pArg1->p2A0)
    {
        void* pLocal1;
        sub_0000000141635B50(&pLocal1, pArg1);
        void* pLocal2 = pArg1->p2A0;
        Object_141633C40 tLocal3;
        Object_141633C40* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000141634E40(pLocal4, pLocal1);
        sub_00000001415A32F0(pLocal2, pLocal5);
    }
    sub_00000001415B01F0(pArg1);
}
