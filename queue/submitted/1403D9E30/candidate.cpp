// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D9E30;
struct Object_1403D9E30_1;
struct Object_1403D9E30_2;
struct Object_1403D9E30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403D9E30_1
{
    void* p00;                          // 0x00
};
struct Object_1403D9E30_2
{
    int n00;                            // 0x00
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001403D20E0(void*);   // 0x00000001403D20E0
void sub_00000001403D7F50(void*, int, void*);   // 0x00000001403D7F50
void* sub_00000001403DBA90(void*);   // 0x00000001403DBA90

// 0x00000001403D9E30
void sub_00000001403D9E30(Object_1403D9E30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403DBA90(&pArg1->n08);
    void* pLocal2 = ((Object_1403D9E30_1*)sub_0000000140352190(pArg3))->p00;
    int nLocal3 = ((Object_1403D9E30_2*)sub_00000001403D20E0(pArg2))->n00;
    sub_00000001403D7F50(pLocal1, nLocal3, pLocal2);
}
