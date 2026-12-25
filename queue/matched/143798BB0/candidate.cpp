// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143798BB0;
struct Object_143798BB0_1;
struct Object_143798BB0_1
{
    void* _unk0x00[5];
};
struct Object_143798BB0
{
    char _unk0x00[0x28];
};

class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};
void* sub_0000000143798610(void*, void*, int);   // 0x0000000143798610

// 0x0000000143798BB0
void* sub_0000000143798BB0(Object_143798BB0* pArg1, int nArg2)
{
    void* pLocal1 = (void*)blz::GetSystemTime();
    Object_143798BB0 tLocal2;
    Object_143798BB0_1 tLocal3;
    tLocal2 = *(Object_143798BB0*)sub_0000000143798610(&tLocal3, pLocal1, nArg2);
    *pArg1 = tLocal2;
    return pArg1;
}
