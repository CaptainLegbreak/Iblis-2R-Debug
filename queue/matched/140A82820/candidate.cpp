// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A82820;
struct Object_140A82820
{
    char _unk0x00[0x1540];
    unsigned char n1540;                // 0x1540
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140A899E0(void*, void*);   // 0x0000000140A899E0
void* sub_0000000140A8C8F0(void*);   // 0x0000000140A8C8F0

// 0x0000000140A82820
int sub_0000000140A82820(unsigned char nArg1, unsigned int nArg2)
{
    Object_140A82820* pLocal1 = (Object_140A82820*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg2 >= sub_0000000140A8C8F0(&pLocal1->n1540))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1540;
    return sub_0000000140A899E0(pLocal2, (void*)(unsigned long long)nArg2);
}
