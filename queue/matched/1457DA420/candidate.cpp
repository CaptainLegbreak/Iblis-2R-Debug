// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457DA420;
struct Object_1457DA420_1;
struct Object_1457DA420
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1457DA420_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_1457DA420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};

void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457DB090(void*);   // 0x00000001457DB090
void* sub_00000001457DB0B0(void*);   // 0x00000001457DB0B0

// 0x00000001457DA420
bool sub_00000001457DA420(Object_1457DA420* pArg1)
{
    Object_1457DA420_1* pLocal1 = (Object_1457DA420_1*)sub_00000001457DB090(&pArg1->n90);
    for (; pLocal1 != sub_00000001457DB0B0(&pArg1->n90); pLocal1 = (Object_1457DA420_1*)(&pLocal1->n10))
    {
        void* pLocal2 = pLocal1;
        void* pLocal3 = sub_0000000145795740(pLocal2);
        if (!((Interface_1457DA420*)pLocal3)->vf3())
        {
            return false;
        }
    }
    return true;
}
