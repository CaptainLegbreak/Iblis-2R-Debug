// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F6E0;
struct Object_14141D470;
struct Object_14141DBC0;
struct Object_142FA45E0;

void sub_000000014103EF00();   // 0x000000014103EF00
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_000000014141D470(Object_14141D470*);   // 0x000000014141D470
void sub_000000014141DB70(void*);   // 0x000000014141DB70
void sub_000000014141DBC0(Object_14141DBC0*, int);   // 0x000000014141DBC0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142FA45E0(Object_142FA45E0*, unsigned char);   // 0x0000000142FA45E0

// 0x0000000141418A60
void sub_0000000141418A60()
{
    sub_000000014141DB70(sub_00000001413AF190());
    void* pLocal1 = sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    sub_0000000142FA45E0((Object_142FA45E0*)pLocal1, 1);
    void* pLocal2 = sub_000000014141D470((Object_14141D470*)Renderer::GetInstance());
    sub_000000014141DBC0((Object_14141DBC0*)pLocal2, 2);
    sub_000000014103EF00();
}
