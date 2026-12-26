// 0x0000000142A94560  Source/D2Glue/streaming_components.cpp

struct Temps_142A94560
{
    unsigned char a;
    unsigned char b;
    unsigned short c;
    unsigned short d;
};

void* sub_00000001406ED0A0(void*);   // 0x00000001406ED0A0
void* sub_0000000142A917D0(void*);   // 0x0000000142A917D0
void* sub_0000000142A917E0(void*);   // 0x0000000142A917E0
void sub_0000000142A949F0(void*, void*, short, unsigned char);   // 0x0000000142A949F0

// 0x0000000142A94560
void sub_0000000142A94560(void* pArg1, short nArg2, unsigned char nArg3)
{
    Temps_142A94560 tLocal1;
    tLocal1.a = *(unsigned char*)sub_0000000142A917D0(&nArg3);
    tLocal1.b = tLocal1.a;
    tLocal1.c = *(unsigned short*)sub_0000000142A917E0(&nArg2);
    tLocal1.d = tLocal1.c;
    void* pLocal2 = sub_00000001406ED0A0(pArg1);
    sub_0000000142A949F0(pArg1, pLocal2, tLocal1.d, tLocal1.b);
}
