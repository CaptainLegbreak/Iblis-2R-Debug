// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579C220;
struct Object_14579C220_1;
struct Object_14579C220_Base1 { void* _bytes[2]; };
struct Object_14579C220_Base2 { void* _first; };
struct Object_14579C220 : Object_14579C220_Base1, Object_14579C220_Base2
{
    char _unk0x18[0x98];
};
struct Object_14579C220_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001451FF530(void*);   // 0x00000001451FF530
struct Left_14579C220_14579B1B0 { void* p; };
struct Right_14579C220_14579B1B0 { void* p; };
void* operator<<(Left_14579C220_14579B1B0&, Right_14579C220_14579B1B0&);   // 0x000000014579B1B0
void sub_000000014579BC00(void*, int, int);   // 0x000000014579BC00
void sub_000000014579C450(void*);   // 0x000000014579C450
void sub_000000014579D150(void*, void*);   // 0x000000014579D150

// 0x000000014579C220
void* sub_000000014579C220(Object_14579C220_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14579C220 tLocal1;
    sub_000000014579BC00(&tLocal1, 24, 1);
    if (!sub_00000001451FF530(pArg3))
    {
        (*(Left_14579C220_14579B1B0*)((*(Left_14579C220_14579B1B0*)(&(Object_14579C220_Base2&)tLocal1) << *(Right_14579C220_14579B1B0*)(pArg3))) << *(Right_14579C220_14579B1B0*)(&pArg1->n00));
    }
    (*(Left_14579C220_14579B1B0*)(&(Object_14579C220_Base2&)tLocal1) << *(Right_14579C220_14579B1B0*)(pArg4));
    sub_000000014579D150(&tLocal1, pArg2);
    sub_000000014579C450(&tLocal1);
    return pArg2;
}
