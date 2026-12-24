// Starting point from Iblis-2R, Release 0x14020B790 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38; // 0x0000000149AEEF38
struct Profile250B30 {char name[104];unsigned long long total;unsigned count,pad;};
extern Profile250B30 g_00000001418A5E70[23];
void sub_0000000140280340(int,int,int,unsigned,const char*,unsigned long long,const char*,...);
// Actual ProfCore.cpp WriteProfileCounters loop, adapted to observed120-byte D2R records and unsigned format.
// 0x00000001409A1CC0
void sub_00000001409A1CC0(){auto frequency=g_0000000149AEEF38();sub_0000000140280340(1,2,1,0x80000,"",0,"PROFILING DUMP FREQUENCY %llu:\n",frequency);for(int i=0;i<23;++i)sub_0000000140280340(1,2,1,0x80000,"",0,"FUNCTION: %30s, TIME %12u, COUNT %5u",g_00000001418A5E70[i].name,(unsigned)g_00000001418A5E70[i].total,g_00000001418A5E70[i].count);}
