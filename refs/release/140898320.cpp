// Starting point from Iblis-2R, Release 0x1401B6E40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Complete Unknown004F4590.cpp19, validatedClientDo16.
struct Unit{int type;char gap4[0x66];unsigned char actionFrame;char gap6B[0x152];unsigned char version;};
struct Record_1401B7560{char prefix[0x158];short soundA,soundB;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
void sub_0000000140601530(int,void*,void*,void*,bool); // 0x0000000140601530
// 0x0000000140898320
int sub_0000000140898320(Unit*u,int id,int unusedLevel){D2_ASSERT(u);if(u->actionFrame==3){auto row=sub_000000014038E5C0(u->version,id);if(!row)return 0;if(u->type==0&&row->soundA>0)sub_0000000140601530(row->soundA,u,nullptr,nullptr,false);if(u->type==1&&row->soundB>0)sub_0000000140601530(row->soundB,u,nullptr,nullptr,false);}return 1;}
