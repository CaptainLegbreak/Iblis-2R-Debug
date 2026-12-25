// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C700E0;
struct Object_143C700E0
{
    void* _unk0x00[2];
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
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90

// 0x0000000143C700E0
void sub_0000000143C700E0(void* pArg1)
{
    Object_140385960 tLocal1;
    sub_0000000140385960(&tLocal1);
    tLocal1.n00 = 10;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    Object_143C700E0 tLocal4;
    Object_143C700E0* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strFraudWarning"));
    Buffer tLocal7;
    sub_00000001403353E0(&tLocal7, (void const*)pLocal6, (unsigned long long)pLocal3);
    Object_1404AAC00 tLocal8;
    Object_1404AAC00* pLocal9 = &tLocal8;
    void* pLocal10 = sub_00000001404AAC00(pLocal9);
    Object_1404AAC00 tLocal11;
    Object_1404AAC00* pLocal12 = &tLocal11;
    void* pLocal13 = sub_00000001404AAC00(pLocal12);
    Object_1404AAC00 tLocal14;
    Object_1404AAC00* pLocal15 = &tLocal14;
    void* pLocal16 = sub_00000001404AAC00(pLocal15);
    Object tLocal17;
    sub_0000000140600F20(&tLocal17);
    Object_1404AAC00 tLocal18;
    Object_1404AAC00* pLocal19 = &tLocal18;
    void* pLocal20 = sub_00000001404AAC00(pLocal19);
    sub_0000000143C6DB90(pArg1, &tLocal1, pLocal20, &tLocal17, pLocal16, pLocal13, pLocal10, &tLocal7, 0);
    sub_00000001403A6F00(&tLocal17);
    FreeBuffer(tLocal7);
    sub_0000000140356AD0(&tLocal1);
}
