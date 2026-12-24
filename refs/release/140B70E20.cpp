// Starting point from Iblis-2R, Release 0x1402B22B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Non-original observed stat-list prefix and base flags view.
struct Base{char pad[6];unsigned short flags;};struct Stats{char pad[0x18];unsigned flags;char p[4];Base* base;};
void sub_00000001402B2050(void*,void*,Stats*,unsigned long long,int,int,int);
// 0x0000000140B70E20
void sub_0000000140B70E20(void* game,void* owner,Stats* stats,unsigned long long flags,int mode,int a,int b){
 if(owner&&(unsigned)(mode-8)<=1)sub_00000001402B2050(game,owner,stats,flags,a,b,0);
 if(mode!=13)stats->flags|=((((unsigned)(flags>>18)&3)<<14)+0x4000);
 if(mode==14)stats->flags|=4;else if((unsigned)(mode-8)<=3)stats->flags|=2;
 if(flags&0x80)stats->flags|=1;
 if(flags&(1ull<<28))stats->flags|=0x102;
 if(flags&(1ull<<17))stats->flags|=0x40;
 if(flags&(1ull<<16))stats->flags|=0x80;
 if(flags&8)stats->flags|=4;
 if(flags&0xffffffff80000000ull)stats->flags|=8;else stats->flags&=~8u;
 if(flags&(1ull<<26))stats->flags|=0x20c;
 if(flags&(1ull<<29))stats->flags|=0x800;
 if(flags&4)stats->flags|=0x2000;
 auto baseFlags=stats->base->flags;if(baseFlags&1)stats->flags|=4;if(baseFlags&4)stats->flags|=0x800;
}

