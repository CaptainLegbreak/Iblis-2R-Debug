// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC36C0;
struct Object_143F39400;
struct Object_143F39400_1;
struct Object_143F39400_1
{
    char _unk0x00[0x28];
};
struct Object_143F39400
{
    char _unk0x00[0x2B8];
    Object_140FC36C0* p2B8;                 // 0x2B8
};

bool sub_0000000140C555F0(int);   // 0x0000000140C555F0
void DestroyHeld(void*);   // 0x0000000140FC2060
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void sub_00000001415F20C0(void*);   // 0x00000001415F20C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740
// iblis: differs its result is used here
void sub_0000000143F39890(void*);   // 0x0000000143F39890
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F39A30(void*);   // 0x0000000143F39A30

// 0x0000000143F39400
void sub_0000000143F39400(Object_143F39400* pArg1)
{
    sub_00000001415F20C0(pArg1);
    if (pArg1->p2B8)
    {
        Object_140FC36C0* pLocal1 = pArg1->p2B8;
        Object_143F39400_1 tLocal2;
        sub_0000000143F2F740(&tLocal2, (void*)sub_0000000140C555F0);
        sub_0000000140FC36C0(pLocal1, &tLocal2);
        DestroyHeld(&tLocal2);
    }
    sub_0000000143F39890(pArg1);
    sub_0000000143F39A30(pArg1);
}
