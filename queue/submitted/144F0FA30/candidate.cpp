// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0F850;
struct Object_144F0FA30;
struct Object_144F0FA30_1;
struct Object_144F0FA30
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_144F0FA30_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000144F0F850(Object_144F0F850*);   // 0x0000000144F0F850

// one object in the frame
struct Group_144F0FA30_2
{
    unsigned char aLocal2[1];
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
};

// 0x0000000144F0FA30
void sub_0000000144F0FA30(Object_144F0FA30* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4)
{
    if (sub_0000000144F0F850((Object_144F0F850*)pArg1) && pArg1->n08)
    {
        void* pLocal1 = (void*)4;
        Group_144F0FA30_2 tGroup2;

        *(unsigned char*)((char*)&tGroup2.aLocal2 + 0) = (unsigned char)((unsigned int)(pArg1->n08 & 0xFF000000) >> 24);
        tGroup2.nLocal3 = (unsigned char)((unsigned int)(pArg1->n08 & 0xFF0000) >> 16);
        tGroup2.nLocal4 = (unsigned char)((unsigned int)(pArg1->n08 & 0xFF00) >> 8);
        tGroup2.nLocal5 = (unsigned char)(pArg1->n08 & 255);
        unsigned long long nLocal6 = nArg4 % 4;
        while ((void*)nArg2 != pArg3)
        {
            int nLocal7 = ((Object_144F0FA30_1*)nArg2)->n00;
            unsigned char nLocal8 = (unsigned char)(nLocal7 ^ tGroup2.aLocal2[nLocal6 % 4]);
            ++nLocal6;
            ((Object_144F0FA30_1*)nArg2)->n00 = nLocal8;
            ++nArg2;
        }
    }
}
