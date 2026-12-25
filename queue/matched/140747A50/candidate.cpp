// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EBAC0;
struct Object_1415EBBA0;
struct Object_140747A50;
struct Object_140747A50
{
    char _unk0x00[0x240];
    float f240;                         // 0x240
    char _unk0x244[0x4];
    void* p248;                         // 0x248
    char _unk0x250[0x8];
    unsigned long long n258;            // 0x258
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
};

void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0
void sub_00000001415EBBA0(Object_1415EBBA0*, int, float);   // 0x00000001415EBBA0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140747A50
void sub_0000000140747A50(Object_140747A50* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = pLocal1;
    void* pLocal3 = (void*)((char*)pLocal2 - (char*)pArg1->p248);
    pArg1->p248 = pLocal2;
    if (pArg1->n260 >= 5)
    {
        return;
    }
    void* pLocal4 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal2 >= (void*)pArg1->n258)
    {
        if (pLocal4)
        {
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal4, pArg1->n260, 0);
        }
        pArg1->p268 = 0;
        pArg1->n260 = 5;
        return;
    }
    void* pLocal5 = (void*)(unsigned long long)((double)pArg1->f240 * 1000000000.0);
    if (pArg1->n270)
    {
        void* pLocal6 = (void*)((long long)pArg1->p268 + (long long)pLocal3);
        if (pLocal6 >= pLocal5)
        {
            pArg1->n270 = 0;
            pArg1->p268 = pLocal5;
        }
        else
        {
            pArg1->p268 = pLocal6;
        }
    }
    else
    {
        if (pLocal3 >= pArg1->p268)
        {
            pArg1->n270 = 1;
            pArg1->p268 = 0;
        }
        else
        {
            pArg1->p268 = (void*)((char*)pArg1->p268 - (char*)pLocal3);
        }
    }
    float fLocal7 = pLocal5 > (void*)0 ? (float)(unsigned long long)pArg1->p268 / (float)(unsigned long long)pLocal5 : 0.0f;
    sub_00000001415EBBA0((Object_1415EBBA0*)pLocal4, pArg1->n260, fLocal7);
}
