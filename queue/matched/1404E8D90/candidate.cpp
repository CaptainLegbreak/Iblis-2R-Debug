// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354240_1;
struct Object_1404E8D90;
struct Object_1404E8D90_1;
struct Object_1404E8D90
{
    void* p00;                          // 0x00
};
struct Object_1404E8D90_1
{
    void* _unk0x00[2];
};

void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001404714D0(void*, Object_140354240_1*, unsigned char, void*);   // 0x00000001404714D0

// 0x00000001404E8D90
void sub_00000001404E8D90(Object_1404E8D90* pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        void* pLocal1 = pArg1->p00;
        void* pLocal2 = sub_00000001403DBAB0(pArg1->p00);
        Object_1404E8D90_1 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = sub_0000000140350EC0(pLocal3, pArg2);
        sub_00000001404714D0(pLocal1, (Object_140354240_1*)pLocal5, nArg3, pLocal2);
    }
}
