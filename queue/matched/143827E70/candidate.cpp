// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143823F50;
struct Object_143824110;
struct Object_1438243F0;
struct Object_143827E70;
struct Object_143827E70_1;
struct Object_143827E70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1FF];
    void* p200;                         // 0x200
    unsigned char a208[64];
    unsigned char a248[256];
    int n348;                           // 0x348
};
struct Object_143827E70_1
{
    long long _unk0x00[66];
};

unsigned char sub_0000000143823F50(void*, void*, void*, Object_143823F50*);   // 0x0000000143823F50
unsigned char sub_0000000143824110(void*, void*, void*, Object_143824110*);   // 0x0000000143824110
unsigned char sub_00000001438243F0(void*, void*, void*, Object_1438243F0*);   // 0x00000001438243F0
void* GetPathLeaf(void*);   // 0x00000001438269F0

namespace crashy { bool GetSymbol(void* pArg1, Object_143827E70* pArg2); }
// 0x0000000143827E70
bool crashy::GetSymbol(void* pArg1, Object_143827E70* pArg2)
{
    ((unsigned char*)pArg2)[0] = 0;
    pArg2->p200 = 0;
    pArg2->a208[0] = 0;
    pArg2->a248[0] = 0;
    pArg2->n348 = 0;
    void* pLocal1 = 0;
    Object_143827E70_1 tLocal3;
    unsigned char nLocal2 = sub_0000000143823F50(pArg1, &tLocal3, (void*)260, (Object_143823F50*)(&pLocal1));
    if (nLocal2)
    {
        void* pLocal4 = pArg2->a208;
        nLocal2 = WideCharToMultiByte(0xFDE9, 0, GetPathLeaf(&tLocal3), -1, pLocal4, 64, 0, 0) != 0 ? 1 : 0;
    }
    if (!nLocal2)
    {
        pArg2->a208[0] = 0;
    }
    sub_0000000143824110(pArg1, &pArg2->n00, (void*)512, (Object_143824110*)(&pArg2->p200));
    sub_00000001438243F0(pArg1, &tLocal3, (void*)260, (Object_1438243F0*)(&pArg2->n348));
    void* pLocal5 = pArg2->a248;
    if (!WideCharToMultiByte(0xFDE9, 0, GetPathLeaf(&tLocal3), -1, pLocal5, 256, 0, 0))
    {
        pArg2->a248[0] = 0;
    }
    return true;
}
