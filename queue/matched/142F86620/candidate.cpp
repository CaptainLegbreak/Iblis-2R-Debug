// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F86620;
struct Object_142F86620_1;
struct Object_142F86620_2;
struct Object_142F86620_3;
struct sub_0000000142E6F140_Object;
struct Object_142F86620_3
{
    void* _unk0x00[5];
};
struct Object_142F86620_2
{
    void* _unk0x00[6];
};
struct Object_142F86620_1
{
    void* _unk0x00[10];
};
struct Object_142F86620
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000147B8B9ED;   // 0x0000000147B8B9ED
extern char g_0000000147B8BFD8[];   // 0x0000000147B8BFD8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void sub_0000000142F8CBF0(void*, void*);   // 0x0000000142F8CBF0
void* sub_0000000142F9B920(void*, void*, unsigned char);   // 0x0000000142F9B920
void* sub_0000000142F9CB40(void*, void*, void*, void*, void*, void*);   // 0x0000000142F9CB40
void* sub_0000000142F9ED40(void*, void*);   // 0x0000000142F9ED40
bool sub_0000000142FA1A10(void*);   // 0x0000000142FA1A10

// 0x0000000142F86620
void sub_0000000142F86620(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!sub_0000000142FA1A10(pArg3))
    {
        Object_142F86620 tLocal1;
        sub_000000014033A3B0(&tLocal1, g_0000000147B8BFD8, 1);
        void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
        Object_142F86620_1 tLocal3;
        sub_0000000142F9B920(pLocal2, &tLocal3, g_0000000147B8B9ED);
        unsigned char* pLocal4 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)sub_0000000142B837F0(Renderer::GetInstance()));
        for (int nLocal5 = 0; nLocal5 < nArg4; ++nLocal5)
        {
            void* pLocal6 = sub_0000000142F9ED40(pArg3, (void*)(long long)nLocal5);
            Object_142F86620_2 tLocal7;
            Object_142F86620_3 tLocal8;
            tLocal8 = *(Object_142F86620_3*)sub_0000000142F9CB40(&tLocal7, pLocal6, &pArg1, pArg2, &pLocal2, pLocal4);
            sub_0000000142F8CBF0(&tLocal3, &tLocal8);
        }
        sub_000000014033AAB0(&tLocal1);
    }
}
