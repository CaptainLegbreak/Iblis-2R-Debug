// Starting point from Iblis-2R, Release 0x1402BCFC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Complete primary OutJung.cpp102 BuildLowerKurast; full Kurast parent proves dataset+Level two inputs.
struct Drlg{char prefix[0x864];int jungleInterlink;};
struct Level{char prefix[0x2C];int width,height;char gap34[0x194];Drlg*drlg;};
void sub_0000000140B629A0(unsigned char,Level*,int,int,int,int,bool); // 0x0000000140B629A0
// 0x0000000140B88B10
void sub_0000000140B88B10(unsigned char version,Level*level){int width=level->width/8-1;int height=level->height/8-1;int middle=width/2;int gate=0;if(level->drlg->jungleInterlink){gate=1;}else{gate=width-1;}
for(int i=1;i<width;++i){sub_0000000140B629A0(version,level,i,0,(i==gate)?0x265:0x25D,-1,false);}
for(int i=1;i<width;i+=(i==middle)+1){sub_0000000140B629A0(version,level,i,height,(i==middle)?0x266:0x25E,-1,false);}
for(int i=1;i<height;++i){sub_0000000140B629A0(version,level,width,i,0x25F,-1,false);sub_0000000140B629A0(version,level,0,i,0x260,-1,false);}
sub_0000000140B629A0(version,level,0,0,0x262,-1,false);sub_0000000140B629A0(version,level,width,0,0x261,-1,false);sub_0000000140B629A0(version,level,0,height,0x264,-1,false);sub_0000000140B629A0(version,level,width,height,0x263,-1,false);}
