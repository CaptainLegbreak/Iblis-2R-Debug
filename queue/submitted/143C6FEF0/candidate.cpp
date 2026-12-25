// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C6FEF0;
struct Object_143C6FEF0_1;
struct Object_143C6FEF0_1
{
    void* _unk0x00[2];
};
struct Object_143C6FEF0
{
    char _unk0x00[0x70B0];
    void* p70B0;                            // 0x70B0
};
struct Object_1404AAC00
{
    void* _unk0x00[2];
};
struct Object_140385960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90

// 0x0000000143C6FEF0
void sub_0000000143C6FEF0(Object_143C6FEF0* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    pArg1->p70B0 = pLocal1;
    Object_140385960 tLocal2;
    sub_0000000140385960(&tLocal2);
    tLocal2.n00 = 10;
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    Object_143C6FEF0_1 tLocal5;
    Object_143C6FEF0_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strSpamWarning"));
    Buffer tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal4);
    Object_1404AAC00 tLocal9;
    Object_1404AAC00* pLocal10 = &tLocal9;
    void* pLocal11 = sub_00000001404AAC00(pLocal10);
    Object_1404AAC00 tLocal12;
    Object_1404AAC00* pLocal13 = &tLocal12;
    void* pLocal14 = sub_00000001404AAC00(pLocal13);
    Object_1404AAC00 tLocal15;
    Object_1404AAC00* pLocal16 = &tLocal15;
    void* pLocal17 = sub_00000001404AAC00(pLocal16);
    Object tLocal18;
    sub_0000000140600F20(&tLocal18);
    Object_1404AAC00 tLocal19;
    Object_1404AAC00* pLocal20 = &tLocal19;
    void* pLocal21 = sub_00000001404AAC00(pLocal20);
    sub_0000000143C6DB90(pArg1, &tLocal2, pLocal21, &tLocal18, pLocal17, pLocal14, pLocal11, &tLocal8, 0);
    sub_00000001403A6F00(&tLocal18);
    FreeBuffer(tLocal8);
    sub_0000000140356AD0(&tLocal2);
}
