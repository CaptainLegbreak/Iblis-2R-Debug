// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1413958A0;
struct Object_1413958A0_1;
struct Object_1413958A0_2;
struct Object_1413958A0_2
{
    void* _unk0x00[2];
};
struct Object_1413958A0_1
{
    void* _unk0x00[2];
};
struct Object_1413958A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141144C70(void*, void*, unsigned int, void*, void*);   // 0x0000000141144C70
void sub_0000000141234BF0(void*, int);   // 0x0000000141234BF0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001413958A0
void sub_00000001413958A0(Object_1413958A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p18;
    Object_1413958A0_1 tLocal3;
    Object_1413958A0_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140675AB0(pLocal4, pArg2);
    int nLocal6 = pArg1->n10;
    void* pLocal7 = pArg1->p00;
    Object_1413958A0_2 tLocal8;
    void* pLocal9 = sub_000000014113DB50(pLocal7, &tLocal8, pArg1->p08, 1, 0);
    sub_0000000141144C70(pLocal1, pLocal9, nLocal6, pLocal5, pLocal2);
    sub_0000000140679190(&tLocal8);
    void* pLocal10 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_0000000141234BF0(pLocal10, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    sub_0000000140679190(pArg2);
}
