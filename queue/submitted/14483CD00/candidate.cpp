// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483CD00;
struct Object_14483CD00_1;
struct Object_14483CD00_2;
struct Object_14483CD00_2
{
    char _unk0x00[0x28];
};
struct Object_14483CD00_1
{
    void* _unk0x00[10];
};
struct Object_14483CD00
{
    void* _unk0x00[3];
};

void* sub_0000000144835CC0(void*);   // 0x0000000144835CC0
void* sub_00000001448376B0(void*);   // 0x00000001448376B0
void sub_0000000144837DD0(void*);   // 0x0000000144837DD0
void sub_0000000144837FD0(void*);   // 0x0000000144837FD0
void sub_000000014483B850(void*, void*);   // 0x000000014483B850
void sub_000000014483CEA0(void*, void*, void*, void*);   // 0x000000014483CEA0
void* sub_0000000144844870(void*, void*);   // 0x0000000144844870
void* sub_0000000144850420(void*, void*, void*);   // 0x0000000144850420

// 0x000000014483CD00
void sub_000000014483CD00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14483CD00 tLocal1;
    sub_00000001448376B0(&tLocal1);
    sub_000000014483B850(&tLocal1, pArg3);
    Object_14483CD00_1 tLocal2;
    Object_14483CD00_1* pLocal3 = &tLocal2;
    Object_14483CD00_2 tLocal4;
    sub_0000000144844870(&tLocal4, sub_0000000144850420(pLocal3, sub_0000000144835CC0(pArg4), pArg2));
    sub_000000014483CEA0(pArg1, pArg2, &tLocal1, &tLocal4);
    sub_0000000144837DD0(&tLocal4);
    sub_0000000144837FD0(&tLocal1);
}
