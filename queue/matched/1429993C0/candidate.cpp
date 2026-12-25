// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429993C0;
struct Object_1429993C0_1;
struct Object_1429993C0_2;
struct Object_1429993C0_3;
struct Object_1429993C0
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x57];
    Object_1429993C0_2* p2B0;           // 0x2B0
};
struct Object_1429993C0_1
{
    void* _unk0x00[2];
};
struct Object_1429993C0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1429993C0_3
{
    void* _unk0x00[2];
};

void sub_000000014298B200(void*, void*);   // 0x000000014298B200
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_00000001429C64C0(void*);   // 0x00000001429C64C0
void sub_00000001429CC930(void*);   // 0x00000001429CC930

// 0x00000001429993C0
void sub_00000001429993C0()
{
    Object_1429993C0* pLocal1 = (Object_1429993C0*)sub_000000014298C300();
    sub_00000001429CC930(pLocal1->p2B0);
    Object_1429993C0_1 tLocal2;
    sub_000000014298B200(&tLocal2, sub_00000001429C64C0(&pLocal1->p2B0->n60));
    *(Object_1429993C0_3*)(&pLocal1->n258) = *(Object_1429993C0_3*)(&tLocal2);
}
