// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534C4F0;
struct Object_14534C4F0_1;
struct Object_14534C590;
struct Object_143455A30;
struct Object_143455A30_1;
struct Object_143455A30_2;
struct Object_143455A30
{
    int n00;                            // 0x00
};
struct Object_143455A30_1
{
    int n00;                            // 0x00
};
struct Object_143455A30_2
{
    long long _unk0x00[20];
};

int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
char sub_00000001434536C0(int);   // 0x00000001434536C0
int sub_00000001434540E0(long long, long long, int, int*);   // 0x00000001434540E0
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" char* strncpy(char*, const char*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_00000001453459B0(void*);   // 0x00000001453459B0
int sub_0000000145349820(int, int);   // 0x0000000145349820
void* sub_000000014534C4F0(Object_14534C4F0_1*, void*, Object_14534C4F0*);   // 0x000000014534C4F0
void sub_000000014534C590(Object_14534C590*, int*);   // 0x000000014534C590

// 0x0000000143455A30
int sub_0000000143455A30(void* pArg1, int nArg2, Object_143455A30_1* pArg3, void* pArg4, int nArg5, void* pArg6, Object_143455A30* pArg7)
{
    int nLocal1 = 0;
    if (sub_00000001434536C0(pArg7->n00))
    {
        return -1;
    }
    void* pLocal2 = sub_000000014533DA20((void*)((long long)nArg5 << 3));
    if (!pLocal2)
    {
        pArg7->n00 = 7;
        return -1;
    }
    int nLocal3 = 0;
    void* pLocal4;
    int nLocal5;
    int nLocal6;
    Object_143455A30_2 tLocal7;
    for (; nLocal3 < nArg5; ++nLocal3)
    {
        while ((pLocal4 = sub_000000014534C4F0((Object_14534C4F0_1*)pArg6, 0, (Object_14534C4F0*)pArg7), pLocal4))
        {
            nLocal5 = (int)strlen((const char*)pLocal4);
            if (!strcmp((const char*)((long long*)pArg4)[nLocal3], (const char*)pLocal4))
            {
                if (pArg3)
                {
                    pArg3->n00 = 1;
                }
                if (nLocal5 > 0)
                {
                    sub_000000014533D970(pLocal4, (void*)1);
                    strncpy((char*)pArg1, (const char*)pLocal4, (long long)sub_0000000145349820(nLocal5, nArg2));
                }
                nLocal6 = 0;
                for (; nLocal6 < nLocal3; ++nLocal6)
                {
                    sub_000000014533DB30((void*)((long long*)pLocal2)[nLocal6]);
                }
                sub_000000014533DB30(pLocal2);
                return sub_0000000143406590((unsigned char*)pArg1, nArg2, nLocal5, (int*)pArg7);
            }
            if (nLocal5 > nLocal1)
            {
                nLocal1 = nLocal5;
            }
        }
        sub_000000014534C590((Object_14534C590*)pArg6, (int*)pArg7);
        if (sub_00000001434540E0(((long long*)pArg4)[nLocal3], (long long)(&tLocal7), 158, (int*)pArg7))
        {
            ((long long*)pLocal2)[nLocal3] = (long long)sub_00000001453459B0(&tLocal7);
        }
        else
        {
            ((long long*)pLocal2)[nLocal3] = 0;
        }
    }
    --nLocal1;
    for (; nLocal1 > 0; --nLocal1)
    {
        nLocal3 = 0;
        for (; nLocal3 < nArg5; ++nLocal3)
        {
            if (((long long*)pLocal2)[nLocal3] && (int)strlen((const char*)((long long*)pLocal2)[nLocal3]) == nLocal1)
            {
                while ((pLocal4 = sub_000000014534C4F0((Object_14534C4F0_1*)pArg6, 0, (Object_14534C4F0*)pArg7), pLocal4))
                {
                    nLocal5 = (int)strlen((const char*)pLocal4);
                    if (!strcmp((const char*)((long long*)pLocal2)[nLocal3], (const char*)pLocal4))
                    {
                        if (pArg3)
                        {
                            pArg3->n00 = 2;
                        }
                        if (nLocal5 > 0)
                        {
                            sub_000000014533D970(pLocal4, (void*)1);
                            strncpy((char*)pArg1, (const char*)pLocal4, (long long)sub_0000000145349820(nLocal5, nArg2));
                        }
                        nLocal6 = 0;
                        for (; nLocal6 < nArg5; ++nLocal6)
                        {
                            sub_000000014533DB30((void*)((long long*)pLocal2)[nLocal6]);
                        }
                        sub_000000014533DB30(pLocal2);
                        return sub_0000000143406590((unsigned char*)pArg1, nArg2, nLocal5, (int*)pArg7);
                    }
                }
                sub_000000014534C590((Object_14534C590*)pArg6, (int*)pArg7);
                if (sub_00000001434540E0(((long long*)pLocal2)[nLocal3], (long long)(&tLocal7), 158, (int*)pArg7))
                {
                    sub_000000014533DB30((void*)((long long*)pLocal2)[nLocal3]);
                    ((long long*)pLocal2)[nLocal3] = (long long)sub_00000001453459B0(&tLocal7);
                }
                else
                {
                    sub_000000014533DB30((void*)((long long*)pLocal2)[nLocal3]);
                    ((long long*)pLocal2)[nLocal3] = 0;
                }
            }
        }
        if (pArg3)
        {
            pArg3->n00 = 0;
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg5; ++nLocal3)
    {
        sub_000000014533DB30((void*)((long long*)pLocal2)[nLocal3]);
    }
    sub_000000014533DB30(pLocal2);
    return -1;
}
