// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14504CAE0;
struct Object_14504CAE0_1;
struct Object_14504CAE0_2;
struct Object_14504CAE0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
};
struct Object_14504CAE0_1
{
    void* p00;                          // 0x00
};
struct Object_14504CAE0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140887BF0(void*, int);   // 0x0000000140887BF0
void* sub_0000000145049BD0(void*, void*);   // 0x0000000145049BD0
void* sub_000000014504A2C0(void*, int);   // 0x000000014504A2C0
void* sub_000000014504C390(void*, void*);   // 0x000000014504C390
void sub_000000014504C9C0(void*);   // 0x000000014504C9C0
int sub_000000014504E580(void*);   // 0x000000014504E580
int sub_000000014504E5C0(void*);   // 0x000000014504E5C0

// 0x000000014504CAE0
void sub_000000014504CAE0(Object_14504CAE0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E5C0(&pArg1->n88); ++nLocal1)
    {
        int nLocal2 = 0;
        void* pLocal3;
        for (; nLocal2 < sub_000000014504E580(((Object_14504CAE0_1*)sub_0000000145049BD0((pLocal3 = &pArg1->n88), (void*)(long long)nLocal1))->p00); ++nLocal2)
        {
            void* pLocal4 = &pArg1->n88;
            void* pLocal5 = ((Object_14504CAE0_1*)sub_0000000145049BD0(pLocal4, (void*)(long long)nLocal1))->p00;
            void* pLocal6 = ((Object_14504CAE0_2*)sub_000000014504C390(pLocal5, (void*)(long long)nLocal2))->p00;
            void* pLocal7;
            if (pLocal6)
            {
                pLocal7 = sub_0000000140887BF0(pLocal6, 1);
            }
            else
            {
                pLocal7 = 0;
            }
        }
        void* pLocal8 = &pArg1->n88;
        void* pLocal9 = ((Object_14504CAE0_1*)sub_0000000145049BD0(pLocal8, (void*)(long long)nLocal1))->p00;
        void* pLocal10;
        if (pLocal9)
        {
            pLocal10 = sub_000000014504A2C0(pLocal9, 1);
        }
        else
        {
            pLocal10 = 0;
        }
    }
    sub_000000014504C9C0(&pArg1->n88);
    pArg1->n80 = 0;
}
