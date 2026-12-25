// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_141592150;
struct Object_141598690;
struct Object_141592150
{
    void* _unk0x00[3];
};
struct Object_14041E630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern long long g_0000000145F9B108;   // 0x0000000145F9B108
extern void* g_000000014AAE1FF0;   // 0x000000014AAE1FF0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014158F4E0(void*);   // 0x000000014158F4E0
void* sub_0000000141592270();   // 0x0000000141592270
void* sub_00000001415981A0(void*);   // 0x00000001415981A0
void sub_0000000141598640(void*);   // 0x0000000141598640
float sub_0000000141598690(Object_141598690*);   // 0x0000000141598690
void sub_0000000141599A10(void*, int);   // 0x0000000141599A10
void sub_0000000141599A80(void*, int);   // 0x0000000141599A80
void sub_0000000141599AC0(void*, int);   // 0x0000000141599AC0
void sub_0000000141599B00(void*, int);   // 0x0000000141599B00
void sub_0000000141599B40(void*, int);   // 0x0000000141599B40
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000141592150
void sub_0000000141592150(int nArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_000000014037A6E0(pLocal1, g_000000014AAE1FF0);
    if (sub_0000000140388CB0((long long)pLocal2, g_0000000145F9B108))
        return;
    Object_141598690* pLocal3 = (Object_141598690*)sub_0000000141592270();
    sub_0000000141598640(pLocal3);
    void* pLocal4 = sub_00000001415981A0(pLocal3);
    sub_0000000141599A80(pLocal4, nArg1);
    sub_0000000141599AC0(pLocal4, nArg2);
    sub_0000000141599A10(pLocal4, nArg3 ? 0 : 1);
    Object_141592150 tLocal5;
    Object_14041E630_1* pLocal6 = (Object_14041E630_1*)sub_000000014158F4E0(&tLocal5);
    Object_14041E630 tLocal7;
    sub_000000014041E630(pLocal6, &tLocal7);
    sub_0000000141599B40(pLocal4, tLocal7.n00);
    sub_0000000141599B00(pLocal4, tLocal7.n04);
    sub_0000000141598690(pLocal3);
    g_000000014AAE1FF0 = pLocal1;
}
