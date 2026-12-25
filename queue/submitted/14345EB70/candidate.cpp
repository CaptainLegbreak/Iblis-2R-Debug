// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345DDD0;
struct Object_14345EA80_1;
struct Object_143460B80;
struct Object_145348860;
struct Object_14345EB70;
struct Object_14345EB70_1;
struct Object_14345EB70_2;
struct Object_14345EB70_3;
struct Object_14345EB70_4;
struct Object_14345EB70
{
    long long _unk0x00[30];
};
struct Object_14345EB70_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[2];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_14345EB70_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14345EB70_3
{
    int n00;                            // 0x00
};
struct Object_14345EB70_4
{
    int n00;                            // 0x00
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DDD0(Object_14345DDD0*, void*, void*, long long, void*, unsigned char, void*);   // 0x000000014345DDD0
void* sub_000000014345E020(void*, void*);   // 0x000000014345E020
void* sub_000000014345EA80(Object_14345EA80_1*, char(*)(void*,void*,void*,void*), void*, void*, void*, int*, int*);   // 0x000000014345EA80
void sub_0000000143460B80(Object_143460B80*);   // 0x0000000143460B80
void sub_0000000145348700(void*);   // 0x0000000145348700
bool sub_0000000145354340(Object_145348860*, void*);   // 0x0000000145354340

// 0x000000014345EB70
void* sub_000000014345EB70(void* pArg1, void* pArg2, void* pArg3, long long nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, Object_14345EB70_4* pArg9, Object_14345EB70_3* pArg10)
{
    Object_14345EB70 tLocal4;
    sub_000000014345DDD0((Object_14345DDD0*)(&tLocal4), pArg2, pArg1, nArg4, pArg3, 0, pArg10);
    void* pLocal5;
    while ((pLocal5 = sub_000000014345E020(&tLocal4, pArg10), pLocal5))
    {
        Object_14345EB70_1 tLocal6;
        if ((char)sub_0000000145354340((Object_145348860*)(&tLocal6), pLocal5))
        {
            Object_14345EB70_2* pLocal7 = (Object_14345EB70_2*)sub_000000014345EA80((Object_14345EA80_1*)tLocal6.p08, (char(*)(void*,void*,void*,void*))pArg7, pArg8, pArg5, pArg6, (int*)pArg9, (int*)pArg10);
            if (pLocal7)
            {
                pLocal7->p20 = tLocal6.p20;
                pLocal7->p28 = tLocal6.p28;
                void* pLocal1 = pLocal7;
                sub_0000000143460B80((Object_143460B80*)(&tLocal4));
                return pLocal1;
            }
            sub_0000000145348700(&tLocal6);
            if (sub_000000014345D2A0(pArg10->n00))
            {
                void* pLocal2 = 0;
                sub_0000000143460B80((Object_143460B80*)(&tLocal4));
                return pLocal2;
            }
            pArg9->n00 = 3;
        }
    }
    void* pLocal3 = 0;
    sub_0000000143460B80((Object_143460B80*)(&tLocal4));
    return pLocal3;
}
