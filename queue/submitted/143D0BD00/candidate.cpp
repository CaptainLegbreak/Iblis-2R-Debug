// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0BD00;
struct Object_143D0BD00
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000141692390(void*);   // 0x0000000141692390
int sub_0000000143C679A0(void*);   // 0x0000000143C679A0
void sub_0000000143C67B00(void*, int, int);   // 0x0000000143C67B00
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780

// 0x0000000143D0BD00
void sub_0000000143D0BD00(Object_143D0BD00* pArg1, unsigned char nArg2)
{
    if (sub_0000000143D0D780(&pArg1->n00) && nArg2 != 255)
    {
        int nLocal1 = sub_0000000143C679A0(sub_0000000141692390(&pArg1->n00));
        void* pLocal2 = sub_0000000141692390(&pArg1->n00);
        sub_0000000143C67B00(pLocal2, nArg2 - nLocal1, nArg2 + nLocal1);
    }
}
