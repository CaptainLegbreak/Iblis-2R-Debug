// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B997F0_1;
struct Object_143B997F0_2;
struct Object_143B997F0_3;
struct Object_143B99BB0;
struct Object_143B99BB0_1;
struct Object_143B99BB0_2;
struct Object_143B99BB0_3;
struct Object_143B99BB0
{
    long long _unk0x00[2];
};
struct Object_143B99BB0_1
{
    int n00;                            // 0x00
};
struct Object_143B99BB0_2
{
    int n00;                            // 0x00
};
struct Object_143B99BB0_3
{
    int n00;                            // 0x00
};

int sub_0000000143B97100(void*);   // 0x0000000143B97100
// iblis: differs the result is used here
void* sub_0000000143B97160(void*, void*, void*, void*, int, void*);   // 0x0000000143B97160
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98CC0(unsigned char*, int, int, int);   // 0x0000000143B98CC0
void* sub_0000000143B997F0(void*, Object_143B997F0_1*, Object_143B997F0_2*, Object_143B997F0_3*, int);   // 0x0000000143B997F0
void sub_0000000143B99AF0(void*, void*, void*, void*, int);   // 0x0000000143B99AF0

// 0x0000000143B99BB0
void* sub_0000000143B99BB0(void* pArg1, Object_143B99BB0_1* pArg2, Object_143B99BB0_2* pArg3, Object_143B99BB0_3* pArg4, int nArg5)
{
    if (sub_0000000143B97100(pArg1))
    {
        Object_143B99BB0 tLocal2;
        void* pLocal1 = sub_0000000143B97160(pArg1, pArg2, pArg3, pArg4, nArg5, &tLocal2);
        if (pLocal1)
        {
            sub_0000000143B99AF0(pLocal1, pArg2, pArg3, pArg4, nArg5);
        }
        return pLocal1;
    }
    void* pLocal3 = sub_0000000143B997F0(pArg1, (Object_143B997F0_1*)pArg2, (Object_143B997F0_2*)pArg3, (Object_143B997F0_3*)pArg4, nArg5);
    if (pLocal3)
    {
        return sub_0000000143B98CC0((unsigned char*)pLocal3, pArg2->n00, pArg3->n00, nArg5 ? nArg5 : pArg4->n00);
    }
    return (void*)(long long)(sub_0000000143B98930((void*)"unknown image type") ? 0 : 0);
}
