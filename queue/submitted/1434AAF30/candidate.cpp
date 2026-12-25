// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433DE010;
struct Object_143422080;
struct Object_143422880;
struct Object_1434AAF30;
struct Object_1434AAF30
{
    void* _unk0x00[28];
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
int sub_00000001433D8880(void*, int, int, void*, int, int);   // 0x00000001433D8880
// iblis: differs the caller passes 6 arguments
int Length(Object_1433DE010*);   // 0x00000001433DE010
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143422080(Object_143422080*, Object_143422080*);   // 0x0000000143422080
void* sub_00000001434223C0(void*, void*);   // 0x00000001434223C0
void sub_0000000143422880(Object_143422880*);   // 0x0000000143422880
void* sub_0000000143481800(void*, unsigned short, int);   // 0x0000000143481800

// 0x00000001434AAF30
void* sub_00000001434AAF30(void* pArg1, void* pArg2)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1) || Length((Object_1433DE010*)pArg1) >= 128)
    {
        sub_0000000143422880((Object_143422880*)pArg2);
    }
    else
    {
        int nLocal1 = 0;
        unsigned char aLocal3[128];
        for (;;)
        {
            int nLocal2 = (int)(long long)sub_0000000143481800(pArg1, 64, nLocal1);
            if (nLocal2 < 0)
            {
                sub_00000001433D8880(pArg1, nLocal1, 0x7FFFFFFF, &aLocal3[nLocal1], 128 - nLocal1, 0);
                break;
            }
            else
            {
                sub_00000001433D8880(pArg1, nLocal1, nLocal2 - nLocal1, &aLocal3[nLocal1], 128 - nLocal1, 0);
                aLocal3[nLocal2] = 64;
                nLocal1 = nLocal2 + 1;
            }
        }
        Object_1434AAF30 tLocal4;
        sub_0000000143422080((Object_143422080*)pArg2, (Object_143422080*)sub_00000001434223C0(&tLocal4, aLocal3));
        sub_0000000143421FE0(&tLocal4);
    }
    return pArg2;
}
