// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437938C0;
struct Object_1437938C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x00000001437938C0
void bcDetachProcess(Object_1437938C0* p)
{
    p->n00 = 0;
    CloseHandle(p->p08);
    CloseHandle(p->p10);
    p->p08 = 0;
    p->p10 = 0;
}
