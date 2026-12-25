// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B941B0;
struct Object_143B963C0;
struct Object_143B963C0_6;
struct Object_143B963C0_7;
struct Object_143B963C0_8;
struct Object_143B98120_1;
struct Object_143B98120_2;
struct stbi__context;
struct Object_143B990D0;
struct Object_143B990D0_1;
struct Object_143B990D0_2;
struct Object_143B990D0_3;
struct Object_143B990D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143B990D0_1
{
    int n00;                            // 0x00
};
struct Object_143B990D0_2
{
    int n00;                            // 0x00
};
struct Object_143B990D0_3
{
    int n00;                            // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143B941F0(void*);   // 0x0000000143B941F0
void* sub_0000000143B94260(void*, void*, void*, void*, int, void*);   // 0x0000000143B94260
// iblis: differs the caller passes 6 arguments
int sub_0000000143B94350(void*);   // 0x0000000143B94350
void* sub_0000000143B94380(void*, void*, void*, void*, int, void*);   // 0x0000000143B94380
int sub_0000000143B944A0(void*);   // 0x0000000143B944A0
void* sub_0000000143B944D0(void*, void*, void*, void*, int, void*);   // 0x0000000143B944D0
int stbi__tga_test(stbi__context*);   // 0x0000000143B955A0
void* sub_0000000143B95740(stbi__context*, int*, int*, int*, int, void*);   // 0x0000000143B95740
// iblis: differs the caller passes 6 arguments
int sub_0000000143B96370(void*);   // 0x0000000143B96370
void* sub_0000000143B963C0(void*, Object_143B963C0_8*, Object_143B963C0_7*, Object_143B963C0_6*, int, Object_143B963C0*, int);   // 0x0000000143B963C0
int sub_0000000143B97100(stbi__context*);   // 0x0000000143B97100
void* sub_0000000143B97160(void*, void*, void*, void*, int, void*);   // 0x0000000143B97160
int sub_0000000143B97C30(void*);   // 0x0000000143B97C30
void* sub_0000000143B97C60(void*, int*, int*, int*, int, void*);   // 0x0000000143B97C60
// iblis: differs the caller passes 6 arguments
int sub_0000000143B980F0(void*);   // 0x0000000143B980F0
void* sub_0000000143B98120(void*, Object_143B98120_1*, Object_143B98120_2*, void*, int, void*);   // 0x0000000143B98120
// iblis: differs the caller passes 6 arguments
int sub_0000000143B98590(void*);   // 0x0000000143B98590
void* sub_0000000143B98600(Object_143B941B0*, int*, int*, int*, int, void*);   // 0x0000000143B98600
// iblis: differs the caller passes 6 arguments
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98E90(float*, int, int, int);   // 0x0000000143B98E90

// 0x0000000143B990D0
void* sub_0000000143B990D0(void* pArg1, Object_143B990D0_1* pArg2, Object_143B990D0_2* pArg3, Object_143B990D0_3* pArg4, int nArg5, Object_143B990D0* pArg6, int nArg7)
{
    memset(pArg6, 0, 12);
    pArg6->n00 = 8;
    pArg6->n08 = 0;
    pArg6->n04 = 0;
    if (sub_0000000143B941F0(pArg1))
    {
        return sub_0000000143B94260(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B94350(pArg1))
    {
        return sub_0000000143B94380(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B944A0(pArg1))
    {
        return sub_0000000143B944D0(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B980F0(pArg1))
    {
        return sub_0000000143B98120(pArg1, (Object_143B98120_1*)pArg2, (Object_143B98120_2*)pArg3, pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B96370(pArg1))
    {
        return sub_0000000143B963C0(pArg1, (Object_143B963C0_8*)pArg2, (Object_143B963C0_7*)pArg3, (Object_143B963C0_6*)pArg4, nArg5, (Object_143B963C0*)pArg6, nArg7);
    }
    if (sub_0000000143B97C30(pArg1))
    {
        return sub_0000000143B97C60(pArg1, (int*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B98590(pArg1))
    {
        return sub_0000000143B98600((Object_143B941B0*)pArg1, (int*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, pArg6);
    }
    if (sub_0000000143B97100((stbi__context*)pArg1))
    {
        void* pLocal1 = sub_0000000143B97160(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
        return sub_0000000143B98E90((float*)pLocal1, pArg2->n00, pArg3->n00, nArg5 ? nArg5 : pArg4->n00);
    }
    if (stbi__tga_test((stbi__context*)pArg1))
    {
        return sub_0000000143B95740((stbi__context*)pArg1, (int*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, pArg6);
    }
    return (void*)(long long)(sub_0000000143B98930((void*)"unknown image type") ? 0 : 0);
}
