// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404778F0;
struct Object_145267C20;
struct Object_145267C20_1;
struct Object_145267C20_2;
struct Object_145267C20
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    Object_145267C20_1* p28;            // 0x28
    char _unk0x30[0x30];
    unsigned char n60;                  // 0x60
};
struct Object_145267C20_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145267C20_2
{
    long long _unk0x00[7];
};
struct Interface_145267C20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*, int);
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_000000014526AD20(void*);   // 0x000000014526AD20
void* sub_000000014526B3D0(void*);   // 0x000000014526B3D0
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x0000000145267C20
void sub_0000000145267C20(Object_145267C20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014526B3D0(pArg2);
    void* pLocal2 = &pArg1->n60;
    Erase(sub_00000001404778F0((Object_1404778F0*)pLocal2, sub_000000014526AD20(pArg2)), pLocal1);
    ((Interface_145267C20*)pArg1->p20)->vf7(&pArg1->n60, 0);
    void* pLocal3 = &pArg1->p28;
    ((void (*)(void*, void*))pArg1->p28->p08)(pLocal3, sub_000000014033DC20(sub_000000014526AD20(pArg2)));
    Object_145267C20_2 tLocal4;
    sub_00000001453C7260(&tLocal4);
    void* pLocal5;
    sub_0000000143CB8920(&pLocal5);
    sub_0000000143CB8AE0(pArg3, &pLocal5, &tLocal4);
    sub_00000001453C72B0(&tLocal4);
}
