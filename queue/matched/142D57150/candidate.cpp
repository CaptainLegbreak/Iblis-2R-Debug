// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC30F0;

extern char g_000000014AFCD9B8[];   // 0x000000014AFCD9B8
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000142CC30F0(Object_142CC30F0*);   // 0x0000000142CC30F0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0

// 0x0000000142D57150
void* sub_0000000142D57150()
{
    return sub_000000014106B240(g_000000014AFCD9B8) ? sub_0000000142CC32B0(sub_000000014106B4B0(g_000000014AFCD9B8)) : sub_0000000142CC30F0((Object_142CC30F0*)Renderer::GetInstance());
}
