// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498FF50;
struct Object_14498FF50_1;
struct Object_14498FF50_2;
struct Object_14498FF50_3;
struct Object_14498FF50_4;
struct Object_1449AEBC0;
struct Object_14498FF50_4
{
    char _unk0x00[0x28];
};
struct Object_14498FF50_3
{
    void* _unk0x00[10];
};
struct Object_14498FF50_2
{
    char _unk0x00[0x28];
};
struct Object_14498FF50_1
{
    void* _unk0x00[6];
};
struct Object_14498FF50
{
    char _unk0x00[0x20];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499BD00(void*, void*);   // 0x000000014499BD00
void* sub_000000014499D230(void*, void*);   // 0x000000014499D230
int sub_00000001449AEBC0(Object_1449AEBC0*, void*, void*, void*);   // 0x00000001449AEBC0
void* sub_00000001449C1900(void*);   // 0x00000001449C1900
void* sub_00000001449C45F0(void*, void*, void*, void*);   // 0x00000001449C45F0
void* sub_00000001449C5A50(void*, void*, void*);   // 0x00000001449C5A50
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144DDF580(void*);   // 0x0000000144DDF580
void sub_0000000144DDF5D0(void*);   // 0x0000000144DDF5D0
void sub_0000000144DF96F0(int, void*, void*, void*);   // 0x0000000144DF96F0

// 0x000000014498FF50
void sub_000000014498FF50(Object_1449AEBC0* pArg1, void* pArg2, void* pArg3)
{
    Object_14498FF50 tLocal1;
    sub_0000000144DDF580(&tLocal1);
    int nLocal2 = sub_00000001449AEBC0(pArg1, pArg2, &tLocal1, (void*)"RemoveFriend");
    if (nLocal2 != 0)
    {
        if (sub_000000014481AE30(pArg3))
        {
            Object_14498FF50_1 tLocal3;
            Object_14498FF50_1* pLocal4 = &tLocal3;
            Object_14498FF50_2 tLocal5;
            sub_000000014499D230(&tLocal5, sub_00000001449C5A50(pLocal4, pArg3, &nLocal2));
            sub_0000000144991D70(pArg1, &tLocal5);
            sub_0000000140356920(&tLocal5);
        }
        sub_0000000144DDF5D0(&tLocal1);
        sub_0000000140C8B890(pArg3);
        return;
    }
    Object_14498FF50_3 tLocal6;
    Object_14498FF50_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001449C1900(&tLocal1);
    void* pLocal9 = sub_0000000144817620(pArg3);
    Object_14498FF50_4 tLocal10;
    sub_000000014499BD00(&tLocal10, sub_00000001449C45F0(pLocal7, pLocal8, pLocal9, pArg1));
    void* pLocal11 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal12 = sub_0000000144A13080(pArg1);
    sub_0000000144DF96F0(nLocal12, pLocal11, &tLocal1, &tLocal10);
    sub_00000001447FF060(&tLocal10);
    sub_0000000144DDF5D0(&tLocal1);
    sub_0000000140C8B890(pArg3);
}
