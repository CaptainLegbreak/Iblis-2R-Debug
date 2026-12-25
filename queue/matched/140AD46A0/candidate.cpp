// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140AD46A0;
struct Object_140AD46A0_1;
struct Object_140AD46A0_2;
struct Object_140AD46A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD46A0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD46A0_1
{
    Object_140AD46A0_2 a00[1];
};

float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
// iblis: differs the object is seen here through a placeholder type of this unit
extern "C" float cosf(float);

// 0x0000000140AD46A0
int sub_0000000140AD46A0(void* pArg1, int nArg2, Object_140AD46A0_1* pArg3, int nArg4, int nArg5, float fArg6)
{
    int nLocal1 = -1;
    float fLocal2 = cosf(fArg6);
    int nLocal3 = nArg5;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        Object_140AD46A0 tLocal4;
        tLocal4.f00 = (float)(pArg3->a00[nLocal3].n00 - *(unsigned short*)&nArg2);
        tLocal4.f04 = (float)(pArg3->a00[nLocal3].n02 - *(unsigned short*)((char*)&nArg2 + 2));
        void* pLocal5 = sub_0000000140534B10(&tLocal4);
        *(long long*)((char*)&tLocal4 + 0) = (long long)pLocal5;
        if (sub_0000000140508DE0((Object_140508DE0*)(&tLocal4), (Object_140508DE0_1*)(&pArg1)) >= fLocal2)
        {
            nLocal1 = nLocal3;
            break;
        }
    }
    return nLocal1;
}
