// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8CD50;
struct Object_142F919A0_Arg2;
struct Object_142F93A00_Arg2;
struct Object_142F95740_Arg2;
struct Object_142F919A0_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F93A00_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F95740_Arg2
{
    char _unk0x00[0x38];
};
struct Object_142F8CD50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    void* p48;                              // 0x48
};

void* sub_0000000142F8F690(void*);   // 0x0000000142F8F690
void* sub_0000000142F8F790(void*);   // 0x0000000142F8F790
void* sub_0000000142F8F920(void*);   // 0x0000000142F8F920
void* sub_0000000142F90620(void*);   // 0x0000000142F90620
void sub_0000000142F919A0(void*, Object_142F919A0_Arg2);   // 0x0000000142F919A0
void sub_0000000142F93A00(void*, Object_142F93A00_Arg2);   // 0x0000000142F93A00
void sub_0000000142F95740(void*, Object_142F95740_Arg2);   // 0x0000000142F95740

// 0x0000000142F8CD50
void sub_0000000142F8CD50(Object_142F8CD50* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F8F920(&pArg1->n00) == pArg1->p48)
        sub_0000000142F95740(pArg1, *(Object_142F95740_Arg2*)sub_0000000142F90620(pArg2));
    if (*(void**)sub_0000000142F8F790(&pArg1->n00) == pArg1->p48)
        sub_0000000142F93A00(pArg1, *(Object_142F93A00_Arg2*)sub_0000000142F90620(pArg2));
    if (*(void**)sub_0000000142F8F690(&pArg1->n00) == pArg1->p48)
        sub_0000000142F919A0(pArg1, *(Object_142F919A0_Arg2*)sub_0000000142F90620(pArg2));
}
