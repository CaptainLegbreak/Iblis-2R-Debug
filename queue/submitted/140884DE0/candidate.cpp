// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886640;
struct Object_140884DE0;
struct Object_140884DE0_1;
struct Object_140884DE0_2;
struct Object_140884DE0
{
    void* _unk0x00[2];
};
struct Object_140884DE0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140884DE0_2
{
    Object_140884DE0_1* p00;            // 0x00
};

void* sub_0000000140886640(Object_140886640*, void*, unsigned char);   // 0x0000000140886640
void sub_0000000140887180(void*);   // 0x0000000140887180
bool sub_0000000140887660(void*);   // 0x0000000140887660
void sub_00000001408878B0(void*, unsigned char);   // 0x00000001408878B0
int sub_000000014088AEB0();   // 0x000000014088AEB0
bool sub_000000014088AF40(void*, void*);   // 0x000000014088AF40
void sub_000000014088B070(void*, void*);   // 0x000000014088B070
void* max_size_14088B520(void*);   // 0x000000014088B520
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014088BF10(void*);   // 0x000000014088BF10
int sub_000000014088BF90(void*);   // 0x000000014088BF90
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
int sub_000000014088C790(void*);   // 0x000000014088C790
void* sub_000000014088C800(void*);   // 0x000000014088C800
int sub_000000014088C820(void*);   // 0x000000014088C820
bool sub_000000014088C900(void*);   // 0x000000014088C900
int sub_000000014088C920(void*);   // 0x000000014088C920

// 0x0000000140884DE0
void* sub_0000000140884DE0(Object_140884DE0_2* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_140884DE0 tLocal3;
    sub_0000000140886640((Object_140886640*)(&tLocal3), pArg1, 1);
    if (sub_0000000140887660(&tLocal3))
    {
        sub_000000014088B070(pArg2, 0);
        int nLocal4 = sub_000000014088C920(&nArg3);
        int nLocal5 = sub_000000014088C790(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04]));
        for (; ; nLocal5 = sub_000000014088C820(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04])))
        {
            int nLocal6 = sub_000000014088AEB0();
            if (sub_000000014088AF40(&nLocal6, &nLocal5))
            {
                nLocal1 |= 1;
                break;
            }
            else
            {
                if (sub_000000014088AF40(&nLocal5, &nLocal4))
                {
                    nLocal2 = 1;
                    sub_000000014088BF90(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04]));
                    break;
                }
                else
                {
                    if (max_size_14088B520(pArg2) <= sub_000000014088C800(pArg2))
                    {
                        nLocal1 |= 2;
                        break;
                    }
                    else
                    {
                        sub_00000001408878B0(pArg2, (unsigned char)sub_000000014088C900(&nLocal5));
                        nLocal2 = 1;
                    }
                }
            }
        }
    }
    if (!nLocal2)
    {
        nLocal1 |= 2;
    }
    void* pLocal7 = &((char*)pArg1)[pArg1->p00->n04];
    setstate_14088C740(pLocal7, nLocal1, 0);
    void* pLocal8 = pArg1;
    sub_0000000140887180(&tLocal3);
    return pLocal8;
}
