// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C67C30;
struct Object_143D0BCB0;
struct Object_143D0BCB0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000141692390(void*);   // 0x0000000141692390
void sub_0000000143C67C30(Object_143C67C30*, unsigned char);   // 0x0000000143C67C30
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780

// 0x0000000143D0BCB0
void sub_0000000143D0BCB0(Object_143D0BCB0* pArg1, unsigned char nArg2)
{
    if (sub_0000000143D0D780(&pArg1->n00))
    {
        void* pLocal1 = sub_0000000141692390(&pArg1->n00);
        sub_0000000143C67C30((Object_143C67C30*)pLocal1, nArg2);
    }
}
