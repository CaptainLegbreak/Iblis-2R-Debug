// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681A10;
struct Object_143681AD0;
struct Object_143682950;
struct Object_14367F250;
struct Object_14367F250_1;
struct Object_14367F250
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x38];
    void* p78;                          // 0x78
};
struct Object_14367F250_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void* sub_0000000143681A10(void*, void*, void*, Object_143681A10*);   // 0x0000000143681A10
int sub_0000000143681AD0(Object_143681AD0*, long long, int);   // 0x0000000143681AD0
void sub_0000000143681B80(void*);   // 0x0000000143681B80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143682950(Object_143682950*);   // 0x0000000143682950
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x000000014367F250
int sub_000000014367F250(Object_14367F250* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!pArg1)
    {
        return 43;
    }
    sub_0000000143682950((Object_143682950*)pArg1);
    if (pArg2)
    {
        if (nArg3 == -1)
        {
            nArg3 = strlen((const char*)pArg2);
        }
        pArg1->p20 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nArg3 + 1));
        if (!pArg1->p20)
        {
            return 27;
        }
        pArg1->p78 = (void*)nArg3;
        if (nArg3)
        {
            memcpy(pArg1->p20, pArg2, nArg3);
        }
        ((unsigned char*)pArg1->p20)[nArg3] = 0;
        pArg1->p28 = (void*)sub_0000000143681A10;
        pArg1->p30 = (void*)sub_0000000143681AD0;
        pArg1->p38 = (void*)sub_0000000143681B80;
        pArg1->n1C |= 4;
        pArg1->n18 = 1;
    }
    return 0;
}
