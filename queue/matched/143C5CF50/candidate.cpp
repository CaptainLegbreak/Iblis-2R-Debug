// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000143CA1600_Record;
struct Object_143C5CF50;
struct Object_143C5CF50
{
    char _unk0x00[0x50FDD0];
    unsigned char n50FDD0;              // 0x50FDD0
};

int sub_0000000140ADDC50(unsigned int);   // 0x0000000140ADDC50
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CB8030(void*, int, unsigned char, void*);   // 0x0000000143CB8030

// 0x0000000143C5CF50
void sub_0000000143C5CF50(unsigned int nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140ADDC50(nArg1);
    void* pLocal2 = &((Object_143C5CF50*)sub_0000000143CA1600())->n50FDD0;
    sub_0000000143CB8030(pLocal2, nLocal1, nArg2, 0);
}
