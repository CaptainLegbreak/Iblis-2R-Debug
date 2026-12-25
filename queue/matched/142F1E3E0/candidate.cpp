// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_142F1E3E0;
struct Object_142F1E3E0_1;
struct Object_142F1E3E0
{
    long long _unk0x00[5];
};
struct Object_142F1E3E0_1
{
};

extern unsigned int g_000000014B023608;   // 0x000000014B023608
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
void sub_0000000142999430();   // 0x0000000142999430
void sub_0000000142D069F0();   // 0x0000000142D069F0
void sub_0000000142D57250(int);   // 0x0000000142D57250
void sub_0000000142D57380();   // 0x0000000142D57380
int sub_0000000142F383A0(void*);   // 0x0000000142F383A0
void* sub_0000000142F474C0(void*, void*, int);   // 0x0000000142F474C0
void sub_0000000143142110();   // 0x0000000143142110

// 0x0000000142F1E3E0
void sub_0000000142F1E3E0(void* pArg1)
{
    if (sub_0000000142959C00_CollapsingHeader("Terrain", 0))
    {
        int aLocal1[] = { 0x400, 512, 256 };
        Object_142F1E3E0_1 tLocal3 = {};
        static int s_t14B02360C = aLocal1[g_000000014B023608];
        Object_142F1E3E0 tLocal2;
        InlineString16(&tLocal2);
        sub_0000000142F474C0(&tLocal3, &tLocal2, s_t14B02360C);
        if (sub_0000000142950570((void*)"Terrain Size", c_str(&tLocal2), 0))
        {
            unsigned int nLocal4 = 0;
            for (; nLocal4 < (unsigned int)sub_0000000142F383A0(aLocal1); ++nLocal4)
            {
                bool nLocal5 = g_000000014B023608 == nLocal4;
                sub_0000000142F474C0(&tLocal3, &tLocal2, aLocal1[nLocal4]);
                void* pLocal7;
                void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
                void* pLocal8 = c_str(&tLocal2);
                if (sub_000000014295A710((char const*)pLocal8, &nLocal5, 0, *(ImVec2 const*)pLocal6))
                {
                    g_000000014B023608 = nLocal4;
                    s_t14B02360C = aLocal1[g_000000014B023608];
                    sub_0000000142D57250(g_000000014B023608);
                }
                if (nLocal5)
                {
                    sub_0000000142999430();
                }
            }
            sub_0000000142951060();
        }
        sub_0000000143142110();
        sub_0000000142D069F0();
        sub_0000000142D57380();
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
}
