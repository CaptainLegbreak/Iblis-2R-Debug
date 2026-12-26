// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408870D0;
struct Object_14088B280;
struct UNIT;
struct Object_1408890F0;
struct Object_1408890F0_1;
struct Object_1408890F0_2;
struct Object_1408890F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1408890F0_1
{
    Object_1408890F0* p00;              // 0x00
};
struct Object_1408890F0_2
{
    void* _unk0x00[2];
};

struct _Myios
{
    void rdbuf();   // 0x000000014088B120
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* UseCtype(void*);   // 0x00000001408851A0
void sub_00000001408870D0(Object_1408870D0*);   // 0x00000001408870D0
int Eof();   // 0x000000014088AEB0
bool SameInt(void*, void*);   // 0x000000014088AF40
int sub_000000014088B100(char*);   // 0x000000014088B100
void* sub_000000014088B280(Object_14088B280*, void*);   // 0x000000014088B280
bool sub_000000014088B2C0(UNIT*);   // 0x000000014088B2C0
bool is_14088B400(void*, unsigned short, unsigned char);   // 0x000000014088B400
// iblis: differs a member of the C++ library whose name can't be written here
void* rdbuf(void*);   // 0x000000014088BF10
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
int sub_000000014088C790(void*);   // 0x000000014088C790
int sub_000000014088C820(void*);   // 0x000000014088C820
long long sub_000000014088C8E0(char*);   // 0x000000014088C8E0
bool sub_000000014088C900(void*);   // 0x000000014088C900

// 0x00000001408890F0
bool sub_00000001408890F0(Object_1408890F0_1* pArg1, unsigned char nArg2)
{
    if (!sub_000000014088B2C0((UNIT*)(&((char*)pArg1)[pArg1->p00->n04])))
    {
        void* pLocal1 = &((char*)pArg1)[pArg1->p00->n04];
        setstate_14088C740(pLocal1, 2, 0);
        return false;
    }
    void* pLocal2 = (void*)sub_000000014088C8E0(&((char*)pArg1)[pArg1->p00->n04]);
    if (pLocal2)
    {
        ((_Myios*)pLocal2)->rdbuf();
    }
    unsigned char nLocal3 = 0;
    if (!nArg2 && sub_000000014088B100(&((char*)pArg1)[pArg1->p00->n04]) & 1)
    {
        void* pLocal4 = &((char*)pArg1)[pArg1->p00->n04];
        Object_1408890F0_2 tLocal6;
        void* pLocal5 = UseCtype(sub_000000014088B280((Object_14088B280*)pLocal4, &tLocal6));
        sub_00000001408870D0((Object_1408870D0*)(&tLocal6));
        int nLocal7 = sub_000000014088C790(rdbuf(&((char*)pArg1)[pArg1->p00->n04]));
        for (; ; nLocal7 = sub_000000014088C820(rdbuf(&((char*)pArg1)[pArg1->p00->n04])))
        {
            int nLocal8 = Eof();
            if (SameInt(&nLocal8, &nLocal7))
            {
                nLocal3 = 1;
                break;
            }
            else
            {
                if (!is_14088B400(pLocal5, 72, (unsigned char)sub_000000014088C900(&nLocal7)))
                {
                    break;
                }
            }
        }
    }
    if (nLocal3)
    {
        void* pLocal9 = &((char*)pArg1)[pArg1->p00->n04];
        setstate_14088C740(pLocal9, 3, 0);
    }
    return sub_000000014088B2C0((UNIT*)(&((char*)pArg1)[pArg1->p00->n04]));
}
