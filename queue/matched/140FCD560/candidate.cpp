// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FCD560;
struct Object_140FCD560
{
    void* _unk0x00[2];
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
int sub_0000000140FEF530(unsigned char);   // 0x0000000140FEF530

// 0x0000000140FCD560
void* sub_0000000140FCD560(void* pArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140FEF530(nArg2);
    int nLocal2 = 0;
    int nLocal3;
    if (nLocal1 > sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal2)))
    {
        return (void*)(long long)nLocal1;
    }
    int nLocal4 = 0;
    Object_140FCD560 tLocal5;
    return (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&tLocal5, &nLocal4));
}
