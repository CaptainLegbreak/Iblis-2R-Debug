// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457E60C0;
struct Object_1457E60C0
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
extern "C" int _stricmp(const char*, const char*);
void* sub_00000001457E5E40(void*, void*);   // 0x00000001457E5E40

// 0x00000001457E60C0
unsigned char sub_00000001457E60C0(void* pArg1)
{
    Object_1457E60C0 tLocal2;
    bool nLocal1 = _stricmp("Client", (const char*)c_str(sub_00000001457E5E40(pArg1, &tLocal2))) != 0;
    FreeBuffer(*(Buffer*)(&tLocal2));
    return (unsigned char)nLocal1;
}
