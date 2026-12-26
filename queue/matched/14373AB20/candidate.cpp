// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373AB20;
struct Object_14373AB20_1;
struct Object_14373AB20_2;
struct Object_14373AB20
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
struct Object_14373AB20_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_14373AB20_2
{
    int n00;                            // 0x00
};

void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
int sub_0000000143A4481B();   // 0x0000000143A4481B
int sub_0000000143A448FF(void*, void*, int);   // 0x0000000143A448FF
unsigned short sub_0000000143A4490B(unsigned short);   // 0x0000000143A4490B
int sub_0000000143A44B33(int);   // 0x0000000143A44B33
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014373AB20
bool sub_000000014373AB20(int nArg1, void* pArg2, int nArg3, Object_14373AB20_2* pArg4)
{
    sub_000000014372FBB0((unsigned long long)(long long)nArg3 >= 16 ? true : false);
    Object_14373AB20* pLocal1 = (Object_14373AB20*)pArg2;
    sub_000000014372FBB0(pLocal1->n00 == 2 ? true : false);
    sub_000000014372FBB0(!pLocal1->n04 ? true : false);
    Object_14373AB20_1 tLocal2;
    memset(&tLocal2, 0, 16);
    tLocal2.n00 = 2;
    tLocal2.n04 = sub_0000000143A44B33(0);
    tLocal2.n02 = sub_0000000143A4490B(pLocal1->n02);
    int nLocal3 = sub_0000000143A448FF((void*)(long long)nArg1, &tLocal2, 16);
    if (nLocal3 == -1)
    {
        if (pArg4)
        {
            pArg4->n00 = sub_0000000143A4481B();
        }
        return false;
    }
    else
    {
        if (pArg4)
        {
            pArg4->n00 = nLocal3;
        }
        return true;
    }
}
