// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140346AF0;
struct Object_140342920;
struct Object_140342920_1;
struct Object_140342920_2;
struct Object_140342920
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_140342920_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140342920_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};

extern char g_0000000149D2B570[];   // 0x0000000149D2B570
extern char g_0000000149D2B630[];   // 0x0000000149D2B630
extern void* g_0000000149D2B638;   // 0x0000000149D2B638
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void sub_0000000140344700(void*);   // 0x0000000140344700
void sub_00000001403456D0(void*);   // 0x00000001403456D0
void* sub_0000000140345B20(void*);   // 0x0000000140345B20
void sub_0000000140346910(void*, void*);   // 0x0000000140346910
bool sub_0000000140346AF0(Object_140346AF0*);   // 0x0000000140346AF0
bool sub_0000000140346C40(void*);   // 0x0000000140346C40
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140347C60(void*);   // 0x0000000140347C60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_000000014036A970(void*);   // 0x000000014036A970
void* sub_0000000142A17440(void*, void*, void*);   // 0x0000000142A17440
bool sub_0000000142A17D40(void*, unsigned short, unsigned short, int);   // 0x0000000142A17D40

struct Frame_140342920_1
{
    int nLocal10;
    void* pLocal6;
    Object_140342920 tLocal1;
    unsigned long long nLocal9;
    void* pLocal5;
};

// 0x0000000140342920
void sub_0000000140342920()
{
    Frame_140342920_1 tFrame1;
    g_0000000149D2B638 = sub_0000000142A17440(g_0000000149D2B570, 0, 0);
    if (g_0000000149D2B638)
    {
        tFrame1.tLocal1.n10 = 0x24AF;
        unsigned short nLocal2;
        *(unsigned char*)((char*)&nLocal2 + 0) = 0;
        (*(unsigned char*)((char*)&nLocal2 + 1)) = 0;
        if (sub_0000000142A17D40(g_0000000149D2B638, 0x24AF, nLocal2, 0))
        {
            while (!sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570) && sub_000000014033AD00(g_0000000149D2B630))
            {
                int nLocal4 = 1000;
                sub_0000000140344700(sub_00000001403430C0(&tFrame1.pLocal5, &nLocal4, 0));
            }
        }
    }
    while (sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570) && sub_000000014033AD00(g_0000000149D2B630))
    {
        tFrame1.pLocal6 = 0;
        int nLocal7 = 0;
        if (!sub_0000000140346C40(g_0000000149D2B570))
        {
            sub_0000000140346910(g_0000000149D2B570, &tFrame1.tLocal1);
            if (sub_0000000140347C60(&tFrame1.tLocal1))
            {
                tFrame1.pLocal6 = sub_0000000140347B60(&((Object_140342920_1*)sub_0000000140345B20(&tFrame1.tLocal1))->n10);
                nLocal7 = (int)(long long)sub_0000000140348280(&((Object_140342920_1*)sub_0000000140345B20(&tFrame1.tLocal1))->n10);
                Object_140342920_2* pLocal8 = (Object_140342920_2*)tFrame1.pLocal6;
                if (pLocal8->n02 > 0)
                {
                    tFrame1.nLocal9 = (long long)(pLocal8->n02 + 4);
                    if (tFrame1.nLocal9 <= (unsigned long long)(long long)nLocal7)
                    {
                        switch ((int)pLocal8->n00)
                        {
                        case 5:
                            sub_000000014036A970(&pLocal8->n04);
                        }
                    }
                }
            }
            sub_00000001403456D0(&tFrame1.tLocal1);
        }
        tFrame1.nLocal10 = 10;
        void* pLocal11;
        sub_0000000140344700(sub_00000001403430C0(&pLocal11, &tFrame1.nLocal10, 0));
    }
}
