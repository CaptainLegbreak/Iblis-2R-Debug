// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143F45C90;
struct Object_143F45C90
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143F4A190(void*, void*);   // 0x0000000143F4A190

// 0x0000000143F45C90
void* sub_0000000143F45C90(void* pArg1, int nArg2)
{
    Object_143F45C90 tLocal2;
    void* pLocal1 = sub_0000000143F4A190(pArg1, c_str(sub_000000014376CC50(&tLocal2, (void*)"Tab%d", nArg2)));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pLocal1;
}
