// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D85B60;
struct Object_143D85B60_1;
struct Object_143D85B60_2;
struct Object_143D85B60_3;
struct Object_143D85B60_4;
struct Object_143D85B60_5;
struct Object_143D85B60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_143D85B60_1
{
    void* _unk0x00[3];
};
struct Object_143D85B60_2
{
    long long _unk0x00[5];
};
struct Object_143D85B60_3
{
    long long _unk0x00[5];
};
struct Object_143D85B60_4
{
    void* _unk0x00[3];
};
struct Object_143D85B60_5
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148654832[];   // 0x0000000148654832
extern char g_0000000148654833[];   // 0x0000000148654833
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143D41890(void*, void*);   // 0x0000000143D41890
void sub_0000000143D860B0(void*, void*);   // 0x0000000143D860B0
void sub_0000000143D86520(void*, int, void*);   // 0x0000000143D86520
void sub_0000000143D86D70(void*, void*);   // 0x0000000143D86D70
void sub_0000000143D86E80(void*, void*);   // 0x0000000143D86E80
void* sub_0000000143D87640(void*);   // 0x0000000143D87640
void* sub_0000000143D87FB0(void*, void*, void*, void*);   // 0x0000000143D87FB0
void* sub_0000000143D88040(void*, void*, void*, void*, void*);   // 0x0000000143D88040
void sub_0000000143D89340(void*);   // 0x0000000143D89340
void sub_0000000143D89370(void*);   // 0x0000000143D89370
void sub_0000000144954F50(void*, void*, void*, void*);   // 0x0000000144954F50
void sub_0000000144955540(void*, void*, void*);   // 0x0000000144955540

// 0x0000000143D85B60
void sub_0000000143D85B60(Object_143D85B60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D41890(&pArg1->n08, pArg2);
    Erase(&pArg1->n28, pArg3);
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000143D87640(pArg1->p00);
        Object_143D85B60_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143D860B0;
        Object_143D85B60_2 tLocal6;
        sub_0000000143D86D70(&tLocal6, sub_0000000143D87FB0(pLocal2, &pLocal5, &pLocal4, g_0000000148654832));
        Object_143D85B60_3 tLocal7;
        sub_0000000144955540(pLocal1, &tLocal7, &tLocal6);
        ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143D89340(&tLocal6);
        Object_143D85B60_4 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = pArg1;
        void* pLocal11 = (void*)sub_0000000143D86520;
        Object_143D85B60_5 tLocal12;
        sub_0000000143D86E80(&tLocal12, sub_0000000143D88040(pLocal8, &pLocal11, &pLocal10, g_0000000148654832, g_0000000148654833));
        sub_0000000144954F50(pLocal1, &pArg1->n08, &pArg1->n28, &tLocal12);
        sub_0000000143D89370(&tLocal12);
    }
}
