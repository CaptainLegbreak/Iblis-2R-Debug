// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CDF6A0_2;
struct sub_0000000143CA1600_Record;
struct Object_143DCA620;
struct Object_143DCA620
{
    char _unk0x00[0x50FE28];
    unsigned char n50FE28;              // at 0x50FE28
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CDF6A0(Object_143CDF6A0_2*, void*);   // 0x0000000143CDF6A0
void* sub_0000000143DCA7A0(void*, void*);   // 0x0000000143DCA7A0

struct Tag_143DCA620_nLocal4 { unsigned short n00; };

// one object in the frame
struct Group_143DCA620_1
{
    unsigned char nLocal1;
    Tag_143DCA620_nLocal4 nLocal4;
};

// 0x0000000143DCA620
void sub_0000000143DCA620(void* pArg1)
{
    Group_143DCA620_1 tGroup1;
    tGroup1.nLocal1 = 0;
    void* pLocal2 = &((Object_143DCA620*)sub_0000000143CA1600())->n50FE28;
    void* pLocal3 = &tGroup1.nLocal4;
    void* pLocal5 = sub_0000000143DCA7A0(pLocal3, &tGroup1.nLocal1);
    sub_0000000143CDF6A0((Object_143CDF6A0_2*)pLocal2, pLocal5);
}
