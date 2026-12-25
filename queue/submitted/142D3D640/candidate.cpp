// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D3D640;
struct Object_142D3D640_1;
struct Object_142D3D640
{
    void* p00;                          // 0x00
};
struct Object_142D3D640_1
{
    long long _unk0x00[6];
};

struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760
void sub_0000000142D161A0(void*, void*);   // 0x0000000142D161A0

// 0x0000000142D3D640
void* sub_0000000142D3D640(void* pArg1, void* pArg2, Object_142D3D640* pArg3)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = pArg3->p00;
    Object_142D3D640_1 tLocal4;
    sub_0000000142D161A0(pArg2, sub_000000014040D760(&tLocal4, pLocal3, pLocal1));
    ((Array_14040E250*)(&tLocal4))->Array_14040E250::~Array_14040E250();
    return pArg2;
}
