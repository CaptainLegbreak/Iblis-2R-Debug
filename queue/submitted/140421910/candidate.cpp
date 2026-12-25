// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421910;
struct Object_140421910_1;
struct Object_1419EB820;
struct Object_140421910_1
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
};
struct Object_140421910
{
    char _unk0x00[0x50];
};

extern int g_00000001499524DC;   // 0x00000001499524DC
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
long long sub_000000014038F990(char*);   // 0x000000014038F990
int sub_0000000140421B00(void*);   // 0x0000000140421B00
bool sub_0000000140421D10();   // 0x0000000140421D10
int sub_0000000140421EC0();   // 0x0000000140421EC0
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_00000001410A4BD0(void*, void*);   // 0x00000001410A4BD0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
bool sub_00000001419EB820(Object_1419EB820*);   // 0x00000001419EB820

// 0x0000000140421910
int sub_0000000140421910()
{
    if (sub_00000001419EB820((Object_1419EB820*)sub_00000001419EB2F0()) && g_00000001499524DC >= 0 && g_00000001499524DC < 51)
        return g_00000001499524DC;
    if (sub_0000000140421D10())
    {
        void* pLocal1 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
        if (pLocal1)
        {
            Object_140421910 tLocal2;
            sub_00000001404262F0(&tLocal2);
            if (sub_00000001410A4BD0(pLocal1, &tLocal2))
            {
                int nLocal3 = sub_0000000140421B00(sub_000000014033DC20(&tLocal2));
                if (nLocal3 != 0)
                {
                    int nLocal4 = nLocal3;
                    sub_0000000140426DF0(&tLocal2);
                    return nLocal4;
                }
            }
            sub_0000000140426DF0(&tLocal2);
        }
    }
    int nLocal5 = sub_0000000140421EC0();
    if (nLocal5 == 0)
        return 0;
    Object_140421910_1* pLocal6 = (Object_140421910_1*)sub_00000001409AF180(3, nLocal5);
    unsigned char nLocal7 = pLocal6->n188;
    return nLocal7;
}
