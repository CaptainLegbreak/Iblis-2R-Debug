// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041D550;
struct sub_00000001419998F0_SaveContainer;
struct Object_140419F90;
struct Object_140419F90_1;
struct Object_140419F90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_140419F90_1
{
    void* _unk0x00[3];
};

void sub_000000014041B2A0(void*, void*);   // 0x000000014041B2A0
void* sub_000000014041BBE0(void*, void*);   // 0x000000014041BBE0
void sub_000000014041C510(void*);   // 0x000000014041C510
void sub_000000014041D550(Object_14041D550*, sub_00000001419998F0_SaveContainer*);   // 0x000000014041D550
void sub_000000014041E940(void*, void*);   // 0x000000014041E940

// 0x0000000140419F90
void sub_0000000140419F90(Object_140419F90* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    void* pLocal2;
    Object_140419F90_1 tLocal1;
    sub_000000014041B2A0(&tLocal1, sub_000000014041BBE0(&pLocal2, pArg1));
    sub_000000014041D550((Object_14041D550*)pArg2, (sub_00000001419998F0_SaveContainer*)pArg1->p10);
    sub_000000014041C510(&tLocal1);
}
