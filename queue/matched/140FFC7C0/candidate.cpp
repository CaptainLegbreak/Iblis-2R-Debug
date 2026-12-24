// Calls the third virtual (+0x10) of the object 0x14063F2F0 returns, then runs 0x140640470 (tail call).

struct sub_0000000140FC3E90_Object
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
};

sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000140FC43F0();   // 0x0000000140FC43F0

// 0x0000000140FFC7C0
void sub_0000000140FFC7C0()
{
    sub_0000000140FC3E90()->vf10();
    sub_0000000140FC43F0();
}
