// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142ED4550;
struct Object_142ED4550_1;
struct Object_142ED4550_2;
struct Object_142ED4550_3;
struct Object_142ED4550_4;
struct Object_142EE6250;
struct Object_142EED1E0;
struct Object_142EEDC10;
struct Object_142ED4550_4
{
    char _unk0x00[0x70];
};
struct Object_142ED4550_3
{
    void* _unk0x00[5];
};
struct Object_142ED4550_2
{
    void* _unk0x00[5];
};
struct Object_142ED4550_1
{
    void* _unk0x00[3];
};
struct Object_142ED4550
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_142EED1E0
{
    int n00;                                // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
void* sub_0000000142EE5430(void*, void*, void*, int);   // 0x0000000142EE5430
float sub_0000000142EE5B10(void*);   // 0x0000000142EE5B10
void* sub_0000000142EE5DB0(void*, void*);   // 0x0000000142EE5DB0
bool sub_0000000142EE6060(void*, void*);   // 0x0000000142EE6060
void* sub_0000000142EE6250(Object_142EE6250*, void*);   // 0x0000000142EE6250
void* sub_0000000142EED1E0(Object_142EED1E0*);   // 0x0000000142EED1E0
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void sub_0000000142EEE1A0(void*, float, int);   // 0x0000000142EEE1A0
void* sub_0000000142EF25F0(void*, void*);   // 0x0000000142EF25F0
void* sub_0000000142EF2870(void*, void*, void*);   // 0x0000000142EF2870
void* sub_0000000143776590(void*, char);   // 0x0000000143776590

// 0x0000000142ED4550
void sub_0000000142ED4550(Object_142EED1E0* pArg1, Object_142EE6250* pArg2)
{
    void* pLocal1 = sub_0000000143776590(sub_0000000142EED1E0(pArg1), 92);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    sub_00000001404109E0(&tLocal2, (void*)"[%i]%s", pArg1->n00, pLocal1);
    Object_142ED4550 tLocal3;
    void* pLocal4 = sub_0000000142EF2870(pArg2, &tLocal3, &tLocal2);
    Object_142ED4550_1 tLocal5;
    void* pLocal6 = sub_0000000142EF25F0(pArg2, &tLocal5);
    if (sub_0000000142EE6060(pLocal4, pLocal6))
    {
        int nLocal7 = pArg1->n00;
        Object_142ED4550_2 tLocal8;
        Object_142ED4550_2* pLocal9 = &tLocal8;
        unsigned char nLocal10;
        void* pLocal11 = sub_0000000140335370(&nLocal10);
        void* pLocal12 = sub_0000000142EED1E0(pArg1);
        void* pLocal13 = sub_00000001403353E0(pLocal9, (void const*)pLocal12, (unsigned long long)pLocal11);
        Object_142ED4550_3 tLocal14;
        Object_142ED4550_3* pLocal15 = &tLocal14;
        unsigned char nLocal16;
        void* pLocal17 = sub_00000001403353E0(pLocal15, (void const*)pLocal1, (unsigned long long)sub_0000000140335370(&nLocal16));
        Object_142ED4550_4 tLocal18;
        void* pLocal19 = sub_0000000142EE5430(&tLocal18, pLocal17, pLocal13, nLocal7);
        sub_0000000142EE5DB0(sub_0000000142EE6250(pArg2, &tLocal2), pLocal19);
        sub_0000000142EE5B10(&tLocal18);
    }
    float fLocal20 = sub_0000000142EEDC10((Object_142EEDC10*)pArg1);
    int nLocal21 = sub_0000000142ED5D60(pArg1);
    void* pLocal22 = sub_0000000142EE6250(pArg2, &tLocal2);
    sub_0000000142EEE1A0(pLocal22, fLocal20, nLocal21);
    FreeBuffer(tLocal2);
}
