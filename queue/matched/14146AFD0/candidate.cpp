// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F6E0;
struct Object_14146C140;

void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void sub_000000014146C140(Object_14146C140*, unsigned char*, unsigned char);   // 0x000000014146C140
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142FA4280(void*);   // 0x0000000142FA4280
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014146AFD0
void sub_000000014146AFD0(void* pArg1)
{
    unsigned char nLocal1 = 1;
    sub_000000014146C140((Object_14146C140*)pArg1, &nLocal1, 1);
    sub_0000000142FA4280(sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance()));
}
