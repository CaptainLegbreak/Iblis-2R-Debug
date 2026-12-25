// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1443EBA90 Object_1443EBA90;
typedef struct Object_1443EB960 Object_1443EB960;
typedef struct Object_1443EB960_1 Object_1443EB960_1;
struct Object_1443EB960
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Object_1443EB960_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
};

void* sub_0000000143AFF980(void*, void*);   // 0x0000000143AFF980
int sub_00000001443A7350(void*, int, int, int);   // 0x00000001443A7350
void sub_00000001443EBA90(Object_1443EBA90*);   // 0x00000001443EBA90

// 0x00000001443EB960
void* sub_00000001443EB960(int nArg1, int nArg2, unsigned int nArg3)
{
    Object_1443EB960* pLocal1 = 0;
    if (nArg3 < 1)
    {
        nArg3 = 1;
    }
    else
    {
        if (nArg3 > 25)
        {
            nArg3 = 25;
        }
    }
    ++nArg3;
    nArg1 = nArg1 + 15 & 0xFFFFFFF0;
    nArg2 = nArg2 + 15 & 0xFFFFFFF0;
    pLocal1 = (Object_1443EB960*)sub_0000000143AFF980((void*)1, (void*)24);
    if (pLocal1)
    {
        pLocal1->n00 = nArg3;
        pLocal1->p10 = sub_0000000143AFF980((void*)(unsigned long long)nArg3, (void*)168);
        if (pLocal1->p10 == 0)
        {
            goto L_43EBA70;
        }
        unsigned int nLocal2 = 0;
        for (; nLocal2 < nArg3; ++nLocal2)
        {
            if (sub_00000001443A7350(&((Object_1443EB960_1*)pLocal1->p10)[nLocal2].n00, nArg1, nArg2, 32))
            {
                goto L_43EBA70;
            }
        }
    }
    return pLocal1;
L_43EBA70:;
    sub_00000001443EBA90((Object_1443EBA90*)pLocal1);
    return 0;
}
