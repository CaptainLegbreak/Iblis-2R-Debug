// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FFED90;
struct Object_140FFED90
{
    void* _unk0x00[2];
};

extern char g_0000000145DD0B80[];   // 0x0000000145DD0B80
extern char g_000000014A96B748[];   // 0x000000014A96B748
extern int g_000000014A9EA068;   // 0x000000014A9EA068
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void PrismBlit();   // 0x0000000140FFEE20
int sub_00000001410005E0(int, void*);   // 0x00000001410005E0
void EndRenderPass(void*, void*);   // 0x000000014100B940
// iblis: differs the object is seen here through a placeholder type of this unit
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
namespace EntitySystem { 
void ExecuteDeferredOperations(void*);   // 0x00000001416F7430
}
void sub_0000000143E92880();   // 0x0000000143E92880

// 0x0000000140FFED90
void PrismEndDraw()
{
    Object_140FFED90 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145DD0B80, 1);
    sub_00000001410005E0(2, 0);
    EndRenderPass(sub_0000000140FFCEB0(), g_000000014A96B748);
    PrismBlit();
    ++g_000000014A9EA068;
    sub_0000000143E92880();
    EntitySystem::ExecuteDeferredOperations(EntitySystem::GetInstance());
    sub_000000014033AAB0(&tLocal1);
}
