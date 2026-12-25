// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14113DD30_1;
struct Object_14114BAC0;
struct Object_14114BAC0
{
    void* _unk0x00[3];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014113DD30(void*, void*, Object_14113DD30_1*, unsigned char, unsigned char);   // 0x000000014113DD30
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141140DD0(void*, void*);   // 0x0000000141140DD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141235380(void*, int);   // 0x0000000141235380
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014114BAC0
void sub_000000014114BAC0(void* pArg1, void* pArg2, unsigned char* pArg3)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = 1;
    Object_14114BAC0 tLocal3;
    sub_000000014113DD30(pArg1, &tLocal3, (Object_14113DD30_1*)pArg2, 1, 1);
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char* pLocal5 = (unsigned char*)sub_0000000141235380(pLocal4, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal3)));
    *pLocal5 = *pArg3;
    sub_0000000141140DD0(pArg1, pArg2);
    sub_0000000140679190(&tLocal3);
}
