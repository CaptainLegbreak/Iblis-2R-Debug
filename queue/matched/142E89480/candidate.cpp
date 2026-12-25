// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B82C40;
struct Object_142E89480;
struct Object_142E89480_1;
struct Object_142E89480
{
    unsigned char n00;                  // 0x00
};
struct Object_142E89480_1
{
    void* _unk0x00[2];
};

void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B82C40(Object_142B82C40*, void*);   // 0x0000000142B82C40

// 0x0000000142E89480
void sub_0000000142E89480(void* pArg1, int nArg2)
{
    Object_142E89480* pLocal1 = (Object_142E89480*)sub_000000014124E790(pArg1, nArg2);
    void* pLocal2 = Renderer::GetInstance();
    sub_0000000142B82C40((Object_142B82C40*)pLocal2, &pLocal1->n00);
    Object_142E89480_1 tLocal3;
    sub_0000000141062DC0(&tLocal3, 0);
    sub_0000000141068550(&pLocal1->n00, &tLocal3);
    sub_0000000141066BE0(&tLocal3);
}
