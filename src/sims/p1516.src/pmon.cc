#include "pmon.h"

const char * p12cpu_version= "2.2.25";

t_mem pmon[]= {
0x00000000, 0x01f2f041, /* 01f2f041 //C 00000    21 jmp	cold_start */
0x0000f000, 0x01f2f02a, /* 01f2f02a //C 0f000    26 _f000:	jmp	callin */
0x0000f001, 0x01f2f01b, /* 01f2f01b //C 0f001    27 _f001:	jmp	enter_by_uart */
0x0000f002, 0x01f2f692, /* 01f2f692 //C 0f002    28 _f002:	jmp	getchar */
0x0000f003, 0x01f2f820, /* 01f2f820 //C 0f003    29 _f003:	jmp	version */
0x0000f004, 0x01f2f40a, /* 01f2f40a //C 0f004    30 _f004:	jmp	mon_itobcd */
0x0000f005, 0x01f2f041, /* 01f2f041 //C 0f005    31 _f005:	jmp	cold_start */
0x0000f006, 0x01f2f47c, /* 01f2f47c //C 0f006    32 _f006:	jmp	strchr */
0x0000f007, 0x01f2f4ee, /* 01f2f4ee //C 0f007    33 _f007:	jmp	streq */
0x0000f008, 0x01f2f687, /* 01f2f687 //C 0f008    34 _f008:	jmp	check_uart */
0x0000f009, 0x01f2f521, /* 01f2f521 //C 0f009    35 _f009:	jmp	hexchar2value */
0x0000f00a, 0x01f2f550, /* 01f2f550 //C 0f00a    36 _f00a:	jmp	value2hexchar */
0x0000f00b, 0x01f2f554, /* 01f2f554 //C 0f00b    37 _f00b:	jmp	htoi */
0x0000f00c, 0x01f2f500, /* 01f2f500 //C 0f00c    38 _f00c:	jmp	strieq */
0x0000f00d, 0x01f2f68f, /* 01f2f68f //C 0f00d    39 _f00d:	jmp	read */
0x0000f00e, 0x01f2f696, /* 01f2f696 //C 0f00e    40 _f00e:	jmp	putchar */
0x0000f00f, 0x01f2f6a1, /* 01f2f6a1 //C 0f00f    41 _f00f:	jmp	prints */
0x0000f010, 0x01f2f6d8, /* 01f2f6d8 //C 0f010    42 _f010:	jmp	printsnl */
0x0000f011, 0x01f2f6df, /* 01f2f6df //C 0f011    43 _f011:	jmp	print_vhex */
0x0000f012, 0x01f2f6c0, /* 01f2f6c0 //C 0f012    44 _f012:	jmp	pes */
0x0000f013, 0x01f2f705, /* 01f2f705 //C 0f013    45 _f013:	jmp	printd */
0x0000f014, 0x01f2f724, /* 01f2f724 //C 0f014    46 _f014:	jmp	printf */
0x0000f015, 0x01f2f817, /* 01f2f817 //C 0f015    47 _f015:	jmp	pesf */
0x0000f016, 0x01f2f421, /* 01f2f421 //C 0f016    48 _f016:	jmp	ascii2seg */
0x0000f017, 0x01f2f42e, /* 01f2f42e //C 0f017    49 _f017:	jmp	strunpack */
0x0000f018, 0x01f2f44d, /* 01f2f44d //C 0f018    50 _f018:	jmp	strpack */
0x0000f019, 0x01f2f508, /* 01f2f508 //C 0f019    51 _f019:	jmp	strlen */
0x0000f01a, 0x01f2f4f6, /* 01f2f4f6 //C 0f01a    52 _f01a:	jmp	estreq */
0x0000f01b, 0x0d0d0000, /* 0d0d0000 //C 0f01b    56 push	r0 */
0x0000f01c, 0x020e0000, /* 020e0000 //C 0f01c    57 getf	r0 */
0x0000f01d, 0x0d0d0000, /* 0d0d0000 //C 0f01d    58 push	r0 */
0x0000f01e, 0x0700ff42, /* 0700ff42 //C 0f01e    59 ld	r0,UART_RSTAT */
0x0000f01f, 0x010c0001, /* 010c0001 //C 0f01f    60 test	r0,1 */
0x0000f020, 0x21f2f025, /* 21f2f025 //C 0f020    61 jnz	ebu_callin */
0x0000f021, 0x0f0d0000, /* 0f0d0000 //C 0f021    63 pop	r0 */
0x0000f022, 0x020f0000, /* 020f0000 //C 0f022    64 setf	r0 */
0x0000f023, 0x0f0d0000, /* 0f0d0000 //C 0f023    65 pop	r0 */
0x0000f024, 0x00f00e00, /* 00f00e00 //C 0f024    66 ret */
0x0000f025, 0x0700ff40, /* 0700ff40 //C 0f025    68 ld	r0,UART_DR */
0x0000f026, 0x0f0d0000, /* 0f0d0000 //C 0f026    69 pop	r0 */
0x0000f027, 0x020f0000, /* 020f0000 //C 0f027    70 setf	r0 */
0x0000f028, 0x0f0d0000, /* 0f0d0000 //C 0f028    71 pop	r0 */
0x0000f029, 0x01f2f02a, /* 01f2f02a //C 0f029    72 jmp	callin */
0x0000f02a, 0x0600f890, /* 0600f890 //C 0f02a    75 st	r0,reg0 */
0x0000f02b, 0x0610f891, /* 0610f891 //C 0f02b    76 st	r1,reg1 */
0x0000f02c, 0x0620f892, /* 0620f892 //C 0f02c    77 st	r2,reg2 */
0x0000f02d, 0x0630f893, /* 0630f893 //C 0f02d    78 st	r3,reg3 */
0x0000f02e, 0x0640f894, /* 0640f894 //C 0f02e    79 st	r4,reg4 */
0x0000f02f, 0x0650f895, /* 0650f895 //C 0f02f    80 st	r5,reg5 */
0x0000f030, 0x0660f896, /* 0660f896 //C 0f030    81 st	r6,reg6 */
0x0000f031, 0x0670f897, /* 0670f897 //C 0f031    82 st	r7,reg7 */
0x0000f032, 0x0680f898, /* 0680f898 //C 0f032    83 st	r8,reg8 */
0x0000f033, 0x0690f899, /* 0690f899 //C 0f033    84 st	r9,reg9 */
0x0000f034, 0x06a0f89a, /* 06a0f89a //C 0f034    85 st	r10,reg10 */
0x0000f035, 0x06b0f89b, /* 06b0f89b //C 0f035    86 st	r11,reg11 */
0x0000f036, 0x06c0f89c, /* 06c0f89c //C 0f036    87 st	r12,reg12 */
0x0000f037, 0x06d0f89d, /* 06d0f89d //C 0f037    88 st	r13,reg13 */
0x0000f038, 0x06e0f89e, /* 06e0f89e //C 0f038    89 st	r14,reg14 */
0x0000f039, 0x06e0f89f, /* 06e0f89f //C 0f039    90 st	r14,reg15 */
0x0000f03a, 0x020e0000, /* 020e0000 //C 0f03a    91 getf	r0 */
0x0000f03b, 0x0600f8a0, /* 0600f8a0 //C 0f03b    92 st	r0,regf */
0x0000f03c, 0x01020001, /* 01020001 //C 0f03c    93 mvzl	r0,1 */
0x0000f03d, 0x0600f88e, /* 0600f88e //C 0f03d    94 st	r0,called */
0x0000f03e, 0x01f2f04b, /* 01f2f04b //C 0f03e    95 jmp	common_start */
0x0000f03f, 0x01f2f04b, /* 01f2f04b //C 0f03f    97 jmp	common_start */
0x0000f040, 0x01f2f041, /* 01f2f041 //C 0f040    99 jmp	cold_start */
0x0000f041, 0x01020000, /* 01020000 //C 0f041   101 mvzl	r0,0 */
0x0000f042, 0x0600f88e, /* 0600f88e //C 0f042   102 st	r0,called */
0x0000f043, 0x0102f040, /* 0102f040 //C 0f043   103 mvzl	r0,def_zero	; restore jmp to monitor at zero */
0x0000f044, 0x0e000000, /* 0e000000 //C 0f044   104 ld	r0,r0 */
0x0000f045, 0x06000000, /* 06000000 //C 0f045   105 st	r0,0 */
0x0000f046, 0x01020000, /* 01020000 //C 0f046   106 mvzl	r0,0		; def values of some regs */
0x0000f047, 0x0600f8a0, /* 0600f8a0 //C 0f047   107 st	r0,regf		; FALGS= 0 */
0x0000f048, 0x0102f7ff, /* 0102f7ff //C 0f048   108 mvzl	r0,0xf7ff	; R13= 0xf7ff */
0x0000f049, 0x0600f89d, /* 0600f89d //C 0f049   109 st	r0,reg13 */
0x0000f04a, 0x01f2f04b, /* 01f2f04b //C 0f04a   110 jmp	common_start */
0x0000f04b, 0x01d2fb65, /* 01d2fb65 //C 0f04b   113 mvzl	sp,stack_end */
0x0000f04c, 0x01020001, /* 01020001 //C 0f04c   114 mvzl	r0,1 */
0x0000f04d, 0x0600f88d, /* 0600f88d //C 0f04d   115 st	r0,echo */
0x0000f04e, 0x01020000, /* 01020000 //C 0f04e   116 mvzl	r0,0 */
0x0000f04f, 0x020f0000, /* 020f0000 //C 0f04f   117 setf	r0 */
0x0000f050, 0x0710ff41, /* 0710ff41 //C 0f050   122 ld	r1,UART_CTRL	; check if transmit is enabled */
0x0000f051, 0x011c0002, /* 011c0002 //C 0f051   123 test	r1,2 */
0x0000f052, 0x11f2f056, /* 11f2f056 //C 0f052   124 jz	tr_is_off */
0x0000f053, 0x0710ff43, /* 0710ff43 //C 0f053   126 ld	r1,UART_TSTAT	; if transmit is ongoing */
0x0000f054, 0x011c0001, /* 011c0001 //C 0f054   127 test	r1,1		; wait it to finish */
0x0000f055, 0x11f2f053, /* 11f2f053 //C 0f055   128 jz	wait_uart_tr */
0x0000f056, 0x01120003, /* 01120003 //C 0f056   130 mvzl	r1,3		; turn on rx and tx */
0x0000f057, 0x0610ff41, /* 0610ff41 //C 0f057   131 st	r1,UART_CTRL */
0x0000f058, 0xf400f6c0, /* f400f6c0 //C 0f058   134 ces	pes */
0x0000f059, 0x0000001b, /* 0000001b //C 0f059   135 db	27 */
0x0000f05a, 0x0000005b, /* 0000005b //C 0f05a   135 db	91 */
0x0000f05b, 0x0000003f, /* 0000003f //C 0f05b   135 db	63 */
0x0000f05c, 0x00000032, /* 00000032 //C 0f05c   135 db	50 */
0x0000f05d, 0x00000035, /* 00000035 //C 0f05d   135 db	53 */
0x0000f05e, 0x00000068, /* 00000068 //C 0f05e   135 db	104 */
0x0000f05f, 0x00000000, /* 00000000 //C 0f05f   135 db */
0x0000f060, 0xf400f6c0, /* f400f6c0 //C 0f060   136 ces	pes */
0x0000f061, 0x0000001b, /* 0000001b //C 0f061   137 db	27 */
0x0000f062, 0x0000005b, /* 0000005b //C 0f062   137 db	91 */
0x0000f063, 0x00000034, /* 00000034 //C 0f063   137 db	52 */
0x0000f064, 0x00000030, /* 00000030 //C 0f064   137 db	48 */
0x0000f065, 0x0000003b, /* 0000003b //C 0f065   137 db	59 */
0x0000f066, 0x00000033, /* 00000033 //C 0f066   137 db	51 */
0x0000f067, 0x00000037, /* 00000037 //C 0f067   137 db	55 */
0x0000f068, 0x0000006d, /* 0000006d //C 0f068   137 db	109 */
0x0000f069, 0x00000000, /* 00000000 //C 0f069   137 db */
0x0000f06a, 0x0102000a, /* 0102000a //C 0f06a   138 mvzl	r0,LF */
0x0000f06b, 0x0400f696, /* 0400f696 //C 0f06b   139 call	putchar */
0x0000f06c, 0x0102005f, /* 0102005f //C 0f06c   141 mvzl	r0,'_' */
0x0000f06d, 0x0600ffff, /* 0600ffff //C 0f06d   142 st	r0,SIMIF */
0x0000f06e, 0x0700ffff, /* 0700ffff //C 0f06e   143 ld	r0,SIMIF */
0x0000f06f, 0x01080076, /* 01080076 //C 0f06f   144 cmp	r0,'v' */
0x0000f070, 0x11f2f077, /* 11f2f077 //C 0f070   145 jz	skip_welcome */
0x0000f071, 0x06020100, /* 06020100 //C 0f071   147 rds	r0,sver */
0x0000f072, 0x0611c002, /* 0611c002 //C 0f072   148 getbz	r1,r0,2 */
0x0000f073, 0x0621c001, /* 0621c001 //C 0f073   149 getbz	r2,r0,1 */
0x0000f074, 0x0631c000, /* 0631c000 //C 0f074   150 getbz	r3,r0,0 */
0x0000f075, 0x0102f8a1, /* 0102f8a1 //C 0f075   151 mvzl	r0,msg_start */
0x0000f076, 0x0400f724, /* 0400f724 //C 0f076   152 call	printf */
0x0000f077, 0x0700f88e, /* 0700f88e //C 0f077   155 ld	r0,called */
0x0000f078, 0x020b0000, /* 020b0000 //C 0f078   156 sz	r0 */
0x0000f079, 0x11f2f083, /* 11f2f083 //C 0f079   157 jz	no_called_from */
0x0000f07a, 0x0102000a, /* 0102000a //C 0f07a   158 mvzl	r0,LF */
0x0000f07b, 0x0400f696, /* 0400f696 //C 0f07b   159 call	putchar */
0x0000f07c, 0x0102f8ba, /* 0102f8ba //C 0f07c   160 mvzl	r0,msg_stopat */
0x0000f07d, 0x0400f6a1, /* 0400f6a1 //C 0f07d   161 call	prints */
0x0000f07e, 0x0700f89e, /* 0700f89e //C 0f07e   162 ld	r0,reg14 */
0x0000f07f, 0x01120004, /* 01120004 //C 0f07f   163 mvzl	r1,4 */
0x0000f080, 0x0400f6df, /* 0400f6df //C 0f080   164 call	print_vhex */
0x0000f081, 0x0102000a, /* 0102000a //C 0f081   165 mvzl	r0,LF */
0x0000f082, 0x0400f696, /* 0400f696 //C 0f082   166 call	putchar */
0x0000f083, 0x0400f085, /* 0400f085 //C 0f083   170 call	setup_line */
0x0000f084, 0x01f2f08e, /* 01f2f08e //C 0f084   174 jmp	main */
0x0000f085, 0x0ded0000, /* 0ded0000 //C 0f085   180 push	lr */
0x0000f086, 0x01120000, /* 01120000 //C 0f086   181 mvzl	r1,0		; lptr= 0 */
0x0000f087, 0x0610f886, /* 0610f886 //C 0f087   182 st	r1,line_ptr */
0x0000f088, 0x0610f822, /* 0610f822 //C 0f088   183 st	r1,line		; line[0]= 0 */
0x0000f089, 0x01120000, /* 01120000 //C 0f089   184 mvzl	r1,0		; at_eol= 0 */
0x0000f08a, 0x0610f887, /* 0610f887 //C 0f08a   185 st	r1,at_eol */
0x0000f08b, 0x0102f8c8, /* 0102f8c8 //C 0f08b   187 mvzl	r0,prompt */
0x0000f08c, 0x0400f6a1, /* 0400f6a1 //C 0f08c   188 call	prints */
0x0000f08d, 0x0ffd0000, /* 0ffd0000 //C 0f08d   189 pop	pc */
0x0000f08e, 0x0400f687, /* 0400f687 //C 0f08e   196 call	check_uart */
0x0000f08f, 0x41f2f095, /* 41f2f095 //C 0f08f   197 C0 jmp	no_input */
0x0000f090, 0x0400f68f, /* 0400f68f //C 0f090   199 call	read */
0x0000f091, 0x0400f096, /* 0400f096 //C 0f091   200 call	proc_input */
0x0000f092, 0x41f2f095, /* 41f2f095 //C 0f092   201 C0 jmp	no_line */
0x0000f093, 0x0400f0c7, /* 0400f0c7 //C 0f093   204 call	proc_line */
0x0000f094, 0x0400f085, /* 0400f085 //C 0f094   205 call	setup_line */
0x0000f095, 0x01f2f08e, /* 01f2f08e //C 0f095   208 jmp	main */
0x0000f096, 0x0ded0000, /* 0ded0000 //C 0f096   214 push	lr */
0x0000f097, 0x0108000a, /* 0108000a //C 0f097   215 cmp	r0,LF */
0x0000f098, 0x11f2f0c1, /* 11f2f0c1 //C 0f098   216 EQ jmp	got_eol */
0x0000f099, 0x0108000d, /* 0108000d //C 0f099   217 cmp	r0,CR */
0x0000f09a, 0x11f2f0c1, /* 11f2f0c1 //C 0f09a   218 EQ jmp	got_eol */
0x0000f09b, 0x01080008, /* 01080008 //C 0f09b   219 cmp	r0,8 */
0x0000f09c, 0x11f2f0a0, /* 11f2f0a0 //C 0f09c   220 jz	got_BS */
0x0000f09d, 0x0108007f, /* 0108007f //C 0f09d   221 cmp	r0,127 */
0x0000f09e, 0x11f2f0a0, /* 11f2f0a0 //C 0f09e   222 jz	got_DEL */
0x0000f09f, 0x01f2f0ac, /* 01f2f0ac //C 0f09f   223 jmp	got_char */
0x0000f0a0, 0x0700f886, /* 0700f886 //C 0f0a0   226 ld	r0,line_ptr */
0x0000f0a1, 0x020b0000, /* 020b0000 //C 0f0a1   227 sz	r0 */
0x0000f0a2, 0x11f2f0aa, /* 11f2f0aa //C 0f0a2   228 jz	got_done */
0x0000f0a3, 0x01060001, /* 01060001 //C 0f0a3   229 sub	r0,1 */
0x0000f0a4, 0x0600f886, /* 0600f886 //C 0f0a4   230 st	r0,line_ptr */
0x0000f0a5, 0x0112f822, /* 0112f822 //C 0f0a5   231 mvzl	r1,line */
0x0000f0a6, 0x01220000, /* 01220000 //C 0f0a6   232 mvzl	r2,0 */
0x0000f0a7, 0x08210000, /* 08210000 //C 0f0a7   233 st	r2,r1,r0 */
0x0000f0a8, 0x0102f8c4, /* 0102f8c4 //C 0f0a8   234 mvzl	r0,msg_BS */
0x0000f0a9, 0x0400f6a1, /* 0400f6a1 //C 0f0a9   235 call	prints */
0x0000f0aa, 0x020d0000, /* 020d0000 //C 0f0aa   237 clc */
0x0000f0ab, 0x01f2f0c6, /* 01f2f0c6 //C 0f0ab   238 jmp	proc_input_ret */
0x0000f0ac, 0x0108001f, /* 0108001f //C 0f0ac   240 cmp	r0,31		; refuse control chars */
0x0000f0ad, 0xa1f2f0c6, /* a1f2f0c6 //C 0f0ad   241 LS jmp	proc_input_ret */
0x0000f0ae, 0x0108007e, /* 0108007e //C 0f0ae   242 cmp	r0,126		; refuse graph chars */
0x0000f0af, 0x91f2f0c6, /* 91f2f0c6 //C 0f0af   243 HI jmp	proc_input_ret */
0x0000f0b0, 0x01220000, /* 01220000 //C 0f0b0   244 mvzl	r2,0		; at_aol= 0 */
0x0000f0b1, 0x0620f887, /* 0620f887 //C 0f0b1   245 st	r2,at_eol */
0x0000f0b2, 0x0112f886, /* 0112f886 //C 0f0b2   246 mvzl	r1,line_ptr	; line[line_ptr]= char */
0x0000f0b3, 0x0e310000, /* 0e310000 //C 0f0b3   247 ld	r3,r1 */
0x0000f0b4, 0x0122f822, /* 0122f822 //C 0f0b4   248 mvzl	r2,line */
0x0000f0b5, 0x08020300, /* 08020300 //C 0f0b5   249 st	r0,r2,r3 */
0x0000f0b6, 0x013a0001, /* 013a0001 //C 0f0b6   251 plus	r3,1		; line_ptr++ */
0x0000f0b7, 0x0c310000, /* 0c310000 //C 0f0b7   252 st	r3,r1 */
0x0000f0b8, 0x01420000, /* 01420000 //C 0f0b8   253 mvzl	r4,0 */
0x0000f0b9, 0x09438200, /* 09438200 //C 0f0b9   254 st	r4,r3+,r2	; line[line_ptr]= 0 */
0x0000f0ba, 0x08430200, /* 08430200 //C 0f0ba   255 st	r4,r3,r2	; double 0 at end, needed by tokenizer */
0x0000f0bb, 0x0142f88d, /* 0142f88d //C 0f0bb   256 mvzl	r4,echo		; check if echo is turned on */
0x0000f0bc, 0x0e440000, /* 0e440000 //C 0f0bc   257 ld	r4,r4 */
0x0000f0bd, 0x024b0000, /* 024b0000 //C 0f0bd   258 sz	r4 */
0x0000f0be, 0x2400f696, /* 2400f696 //C 0f0be   259 NZ call	putchar		; echo */
0x0000f0bf, 0x020d0000, /* 020d0000 //C 0f0bf   260 clc */
0x0000f0c0, 0x01f2f0c6, /* 01f2f0c6 //C 0f0c0   261 jmp	proc_input_ret */
0x0000f0c1, 0x0112f887, /* 0112f887 //C 0f0c1   263 mvzl	r1,at_eol */
0x0000f0c2, 0x0e110000, /* 0e110000 //C 0f0c2   264 ld	r1,r1 */
0x0000f0c3, 0x021b0000, /* 021b0000 //C 0f0c3   265 sz	r1		; Z=0 at eol -> skip, not ready */
0x0000f0c4, 0x220d0000, /* 220d0000 //C 0f0c4   266 Z0 clc */
0x0000f0c5, 0x120c0000, /* 120c0000 //C 0f0c5   267 Z1 sec */
0x0000f0c6, 0x0ffd0000, /* 0ffd0000 //C 0f0c6   269 pop	pc */
0x0000f0c7, 0x0ded0000, /* 0ded0000 //C 0f0c7   278 push	lr */
0x0000f0c8, 0x0102000a, /* 0102000a //C 0f0c8   280 mvzl	r0,LF */
0x0000f0c9, 0x0400f696, /* 0400f696 //C 0f0c9   281 call	putchar */
0x0000f0ca, 0x0700f822, /* 0700f822 //C 0f0ca   283 ld	r0,line */
0x0000f0cb, 0x020b0000, /* 020b0000 //C 0f0cb   284 sz	r0 */
0x0000f0cc, 0x11f2f0d4, /* 11f2f0d4 //C 0f0cc   285 jz	proc_line_ret */
0x0000f0cd, 0x0400f0f0, /* 0400f0f0 //C 0f0cd   293 call	tokenize */
0x0000f0ce, 0x0400f110, /* 0400f110 //C 0f0ce   304 call	find_cmd */
0x0000f0cf, 0x41f2f0d2, /* 41f2f0d2 //C 0f0cf   305 C0 jmp	cmd_not_found */
0x0000f0d0, 0x05000000, /* 05000000 //C 0f0d0   308 call	r0,0 */
0x0000f0d1, 0x01f2f0d4, /* 01f2f0d4 //C 0f0d1   310 jmp	proc_line_ret */
0x0000f0d2, 0x0102f0dc, /* 0102f0dc //C 0f0d2   312 mvzl	r0,snotfound */
0x0000f0d3, 0x0400f6d8, /* 0400f6d8 //C 0f0d3   313 call	printsnl */
0x0000f0d4, 0x01120001, /* 01120001 //C 0f0d4   316 mvzl	r1,1		; at_eol= 1 */
0x0000f0d5, 0x0610f887, /* 0610f887 //C 0f0d5   317 st	r1,at_eol */
0x0000f0d6, 0x0ffd0000, /* 0ffd0000 //C 0f0d6   318 pop	pc */
0x0000f0d7, 0x00000047, /* 00000047 //C 0f0d7   320 db	71 */
0x0000f0d8, 0x0000006f, /* 0000006f //C 0f0d8   320 db	111 */
0x0000f0d9, 0x00000074, /* 00000074 //C 0f0d9   320 db	116 */
0x0000f0da, 0x0000003a, /* 0000003a //C 0f0da   320 db	58 */
0x0000f0db, 0x00000000, /* 00000000 //C 0f0db   320 db */
0x0000f0dc, 0x00000055, /* 00000055 //C 0f0dc   321 db	85 */
0x0000f0dd, 0x0000006e, /* 0000006e //C 0f0dd   321 db	110 */
0x0000f0de, 0x0000006b, /* 0000006b //C 0f0de   321 db	107 */
0x0000f0df, 0x0000006e, /* 0000006e //C 0f0df   321 db	110 */
0x0000f0e0, 0x0000006f, /* 0000006f //C 0f0e0   321 db	111 */
0x0000f0e1, 0x00000077, /* 00000077 //C 0f0e1   321 db	119 */
0x0000f0e2, 0x0000006e, /* 0000006e //C 0f0e2   321 db	110 */
0x0000f0e3, 0x00000020, /* 00000020 //C 0f0e3   321 db	32 */
0x0000f0e4, 0x00000063, /* 00000063 //C 0f0e4   321 db	99 */
0x0000f0e5, 0x0000006f, /* 0000006f //C 0f0e5   321 db	111 */
0x0000f0e6, 0x0000006d, /* 0000006d //C 0f0e6   321 db	109 */
0x0000f0e7, 0x0000006d, /* 0000006d //C 0f0e7   321 db	109 */
0x0000f0e8, 0x00000061, /* 00000061 //C 0f0e8   321 db	97 */
0x0000f0e9, 0x0000006e, /* 0000006e //C 0f0e9   321 db	110 */
0x0000f0ea, 0x00000064, /* 00000064 //C 0f0ea   321 db	100 */
0x0000f0eb, 0x00000000, /* 00000000 //C 0f0eb   321 db */
0x0000f0ec, 0x0ded0000, /* 0ded0000 //C 0f0ec   329 push	lr */
0x0000f0ed, 0x0112f8ca, /* 0112f8ca //C 0f0ed   330 mvzl	r1,delimiters */
0x0000f0ee, 0x0400f47c, /* 0400f47c //C 0f0ee   331 call	strchr */
0x0000f0ef, 0x0ffd0000, /* 0ffd0000 //C 0f0ef   332 pop	pc */
0x0000f0f0, 0x0ded0000, /* 0ded0000 //C 0f0f0   341 push	lr */
0x0000f0f1, 0x0142f888, /* 0142f888 //C 0f0f1   342 mvzl	r4,words	; array of result */
0x0000f0f2, 0x0152f822, /* 0152f822 //C 0f0f2   343 mvzl	r5,line		; address of next char */
0x0000f0f3, 0x01620000, /* 01620000 //C 0f0f3   344 mvzl	r6,0		; nuof words found */
0x0000f0f4, 0x01720000, /* 01720000 //C 0f0f4   345 mvzl	r7,0		; bool in_word */
0x0000f0f5, 0x0e050000, /* 0e050000 //C 0f0f5   347 ld	r0,r5		; pick a char */
0x0000f0f6, 0x020b0000, /* 020b0000 //C 0f0f6   348 sz	r0		; check end */
0x0000f0f7, 0x11f2f101, /* 11f2f101 //C 0f0f7   349 jz	tok_delimiter	; found end, pretend delim */
0x0000f0f8, 0x0400f0ec, /* 0400f0ec //C 0f0f8   351 call	is_delimiter */
0x0000f0f9, 0x31f2f101, /* 31f2f101 //C 0f0f9   352 C1 jmp	tok_delimiter */
0x0000f0fa, 0x027b0000, /* 027b0000 //C 0f0fa   354 sz	r7 */
0x0000f0fb, 0x21f2f106, /* 21f2f106 //C 0f0fb   355 jnz	tok_next	; still inside word */
0x0000f0fc, 0x01720001, /* 01720001 //C 0f0fc   357 mvzl	r7,1		; in_word=true */
0x0000f0fd, 0x09568400, /* 09568400 //C 0f0fd   358 st	r5,r6+,r4	; record word address */
0x0000f0fe, 0x01680005, /* 01680005 //C 0f0fe   359 cmp	r6,MAX_WORDS	; If no more space */
0x0000f0ff, 0x11f2f10a, /* 11f2f10a //C 0f0ff   360 EQ jmp	tok_ret		; then return */
0x0000f100, 0x01f2f106, /* 01f2f106 //C 0f100   361 jmp	tok_next */
0x0000f101, 0x027b0000, /* 027b0000 //C 0f101   363 sz	r7 */
0x0000f102, 0x11f2f106, /* 11f2f106 //C 0f102   364 jz	tok_next	; still between words */
0x0000f103, 0x01720000, /* 01720000 //C 0f103   366 mvzl	r7,0		; in_word=false */
0x0000f104, 0x01120000, /* 01120000 //C 0f104   367 mvzl	r1,0		; put a 0 at the end of word */
0x0000f105, 0x08150100, /* 08150100 //C 0f105   368 st	r1,r5,r1 */
0x0000f106, 0x020b0000, /* 020b0000 //C 0f106   370 sz	r0		; check EOL */
0x0000f107, 0x11f2f10a, /* 11f2f10a //C 0f107   371 jz	tok_ret		; jump out if char==0 */
0x0000f108, 0x01540001, /* 01540001 //C 0f108   372 add	r5,1 */
0x0000f109, 0x01f2f0f5, /* 01f2f0f5 //C 0f109   373 jmp	tok_cycle */
0x0000f10a, 0x01120000, /* 01120000 //C 0f10a   375 mvzl	r1,0 */
0x0000f10b, 0x01680005, /* 01680005 //C 0f10b   376 cmp	r6,MAX_WORDS */
0x0000f10c, 0x11f2f10f, /* 11f2f10f //C 0f10c   377 jz	tok_end */
0x0000f10d, 0x09168400, /* 09168400 //C 0f10d   378 st	r1,r6+,r4 */
0x0000f10e, 0x01f2f10a, /* 01f2f10a //C 0f10e   379 jmp	tok_ret */
0x0000f10f, 0x0ffd0000, /* 0ffd0000 //C 0f10f   381 pop	pc */
0x0000f110, 0x0ded0000, /* 0ded0000 //C 0f110   390 push	lr */
0x0000f111, 0x0d1d0000, /* 0d1d0000 //C 0f111   391 push	r1 */
0x0000f112, 0x0d2d0000, /* 0d2d0000 //C 0f112   392 push	r2 */
0x0000f113, 0x0d3d0000, /* 0d3d0000 //C 0f113   393 push	r3 */
0x0000f114, 0x0dad0000, /* 0dad0000 //C 0f114   394 push	r10 */
0x0000f115, 0x0700f888, /* 0700f888 //C 0f115   395 ld	r0,words	; R0= 1st word of command */
0x0000f116, 0x020b0000, /* 020b0000 //C 0f116   396 sz	r0 */
0x0000f117, 0x11f2f147, /* 11f2f147 //C 0f117   397 jz	find_cmd_false */
0x0000f118, 0x0e100000, /* 0e100000 //C 0f118   400 ld	r1,r0		; 1st char of word1 */
0x0000f119, 0x0e200001, /* 0e200001 //C 0f119   401 ld	r2,r0,1		; 2nd char */
0x0000f11a, 0x0e300002, /* 0e300002 //C 0f11a   402 ld	r3,r0,2		; 3rd char */
0x0000f11b, 0x011fffdf, /* 011fffdf //C 0f11b   403 and	r1,0xffdf	; upcase 1st char */
0x0000f11c, 0x01180052, /* 01180052 //C 0f11c   404 cmp	r1,'R' */
0x0000f11d, 0x21f2f133, /* 21f2f133 //C 0f11d   405 jnz	find_not_rx */
0x0000f11e, 0x0128002f, /* 0128002f //C 0f11e   406 cmp	r2,'/'		; '0'-1 */
0x0000f11f, 0xa1f2f133, /* a1f2f133 //C 0f11f   407 LS jmp	find_not_rx */
0x0000f120, 0x01280039, /* 01280039 //C 0f120   408 cmp	r2,'9' */
0x0000f121, 0x91f2f133, /* 91f2f133 //C 0f121   409 HI jmp	find_not_rx */
0x0000f122, 0x023b0000, /* 023b0000 //C 0f122   410 sz	r3 */
0x0000f123, 0x11f2f12e, /* 11f2f12e //C 0f123   411 jz	find_rx_09 */
0x0000f124, 0x01280031, /* 01280031 //C 0f124   413 cmp	r2,'1'		; first char must be '1' */
0x0000f125, 0x21f2f133, /* 21f2f133 //C 0f125   414 jnz	find_not_rx */
0x0000f126, 0x0138002f, /* 0138002f //C 0f126   415 cmp	r3,'/'		; '0'-1 */
0x0000f127, 0xa1f2f133, /* a1f2f133 //C 0f127   416 LS jmp	find_not_rx */
0x0000f128, 0x01380035, /* 01380035 //C 0f128   417 cmp	r3,'5' */
0x0000f129, 0x91f2f133, /* 91f2f133 //C 0f129   418 HI jmp	find_not_rx */
0x0000f12a, 0x01360030, /* 01360030 //C 0f12a   419 sub	r3,'0' */
0x0000f12b, 0x0134000a, /* 0134000a //C 0f12b   420 add	r3,10 */
0x0000f12c, 0x0630f88f, /* 0630f88f //C 0f12c   421 st	r3,nuof_reg */
0x0000f12d, 0x01f2f130, /* 01f2f130 //C 0f12d   422 jmp	find_rx */
0x0000f12e, 0x01260030, /* 01260030 //C 0f12e   424 sub	r2,'0' */
0x0000f12f, 0x0620f88f, /* 0620f88f //C 0f12f   425 st	r2,nuof_reg */
0x0000f130, 0x0102f37d, /* 0102f37d //C 0f130   427 mvzl	r0,cmd_rx */
0x0000f131, 0x020c0000, /* 020c0000 //C 0f131   428 sec */
0x0000f132, 0x01f2f152, /* 01f2f152 //C 0f132   429 jmp	find_cmd_ret */
0x0000f133, 0x01a2f8e6, /* 01a2f8e6 //C 0f133   432 mvzl	r10,commands */
0x0000f134, 0x0e2a0000, /* 0e2a0000 //C 0f134   434 ld	r2,r10		; R2= cmd addr */
0x0000f135, 0x022b0000, /* 022b0000 //C 0f135   435 sz	r2 */
0x0000f136, 0x11f2f147, /* 11f2f147 //C 0f136   436 jz	find_cmd_false */
0x0000f137, 0x01a40001, /* 01a40001 //C 0f137   437 add	r10,1 */
0x0000f138, 0x00100a00, /* 00100a00 //C 0f138   438 mov	r1,r10		; R1= cmd string */
0x0000f139, 0x01a40001, /* 01a40001 //C 0f139   441 add	r10,1 */
0x0000f13a, 0x0e3a0000, /* 0e3a0000 //C 0f13a   442 ld	r3,r10 */
0x0000f13b, 0x023b0000, /* 023b0000 //C 0f13b   443 sz	r3 */
0x0000f13c, 0x21f2f139, /* 21f2f139 //C 0f13c   444 jnz	find_cmd_fw */
0x0000f13d, 0x01a40001, /* 01a40001 //C 0f13d   445 add	r10,1 */
0x0000f13e, 0x0400f4ee, /* 0400f4ee //C 0f13e   447 call	streq */
0x0000f13f, 0x41f2f134, /* 41f2f134 //C 0f13f   448 C0 jmp	find_cmd_cyc */
0x0000f140, 0x00000200, /* 00000200 //C 0f140   450 mov	r0,r2 */
0x0000f141, 0x020c0000, /* 020c0000 //C 0f141   451 sec */
0x0000f142, 0x01f2f152, /* 01f2f152 //C 0f142   452 jmp	find_cmd_ret */
0x0000f143, 0x0000002f, /* 0000002f //C 0f143   453 db	47 */
0x0000f144, 0x0000002f, /* 0000002f //C 0f144   453 db	47 */
0x0000f145, 0x00000043, /* 00000043 //C 0f145   453 db	67 */
0x0000f146, 0x00000000, /* 00000000 //C 0f146   453 db */
0x0000f147, 0x01040001, /* 01040001 //C 0f147   455 add	r0,1		; check second word */
0x0000f148, 0x0e100000, /* 0e100000 //C 0f148   456 ld	r1,r0		; for //C command */
0x0000f149, 0x021b0000, /* 021b0000 //C 0f149   457 sz	r1 */
0x0000f14a, 0x11f2f150, /* 11f2f150 //C 0f14a   458 jz	find_cmd_very_false */
0x0000f14b, 0x0102f143, /* 0102f143 //C 0f14b   459 mvzl	r0,c_cmd_name */
0x0000f14c, 0x0400f4ee, /* 0400f4ee //C 0f14c   460 call	streq */
0x0000f14d, 0x21f2f150, /* 21f2f150 //C 0f14d   461 jnz	find_cmd_very_false */
0x0000f14e, 0x0122f205, /* 0122f205 //C 0f14e   462 mvzl	r2,cmd_c */
0x0000f14f, 0x01f2f140, /* 01f2f140 //C 0f14f   463 jmp	find_cmd_true */
0x0000f150, 0x020d0000, /* 020d0000 //C 0f150   465 clc */
0x0000f151, 0x01020000, /* 01020000 //C 0f151   466 mvzl	r0,0 */
0x0000f152, 0x0fad0000, /* 0fad0000 //C 0f152   468 pop	r10 */
0x0000f153, 0x0f3d0000, /* 0f3d0000 //C 0f153   469 pop	r3 */
0x0000f154, 0x0f2d0000, /* 0f2d0000 //C 0f154   470 pop	r2 */
0x0000f155, 0x0f1d0000, /* 0f1d0000 //C 0f155   471 pop	r1 */
0x0000f156, 0x0ffd0000, /* 0ffd0000 //C 0f156   472 pop	pc */
0x0000f157, 0x0ded0000, /* 0ded0000 //C 0f157   477 push	lr */
0x0000f158, 0x0122f888, /* 0122f888 //C 0f158   478 mvzl	r2,words */
0x0000f159, 0x01020000, /* 01020000 //C 0f159   479 mvzl	r0,0 */
0x0000f15a, 0x0e420001, /* 0e420001 //C 0f15a   481 ld	r4,r2,1		; addr */
0x0000f15b, 0x0e520002, /* 0e520002 //C 0f15b   482 ld	r5,r2,2		; value */
0x0000f15c, 0x024b0000, /* 024b0000 //C 0f15c   483 sz 	r4 */
0x0000f15d, 0x11f2f183, /* 11f2f183 //C 0f15d   484 jz	m_ret */
0x0000f15e, 0x00000400, /* 00000400 //C 0f15e   486 mov	r0,r4 */
0x0000f15f, 0x0400f554, /* 0400f554 //C 0f15f   487 call	htoi */
0x0000f160, 0x00400100, /* 00400100 //C 0f160   488 mov	r4,r1 */
0x0000f161, 0x31f2f165, /* 31f2f165 //C 0f161   489 C1 jmp	m_addr_ok */
0x0000f162, 0x0102f184, /* 0102f184 //C 0f162   490 mvzl	r0,m_err_addr */
0x0000f163, 0x0400f6d8, /* 0400f6d8 //C 0f163   491 call	printsnl */
0x0000f164, 0x01f2f183, /* 01f2f183 //C 0f164   492 jmp	m_ret */
0x0000f165, 0x025b0000, /* 025b0000 //C 0f165   494 sz	r5 */
0x0000f166, 0x11f2f179, /* 11f2f179 //C 0f166   495 jz	m_read */
0x0000f167, 0x0132f000, /* 0132f000 //C 0f167   497 mvzl	r3,the_begin */
0x0000f168, 0x00380400, /* 00380400 //C 0f168   498 cmp	r3,r4 */
0x0000f169, 0x91f2f171, /* 91f2f171 //C 0f169   499 HI jmp	m_addrv_ok */
0x0000f16a, 0x0132fb66, /* 0132fb66 //C 0f16a   500 mvzl	r3,the_end */
0x0000f16b, 0x00380400, /* 00380400 //C 0f16b   501 cmp	r3,r4 */
0x0000f16c, 0x91f2f16e, /* 91f2f16e //C 0f16c   502 HI jmp	m_addrv_nok */
0x0000f16d, 0x01f2f171, /* 01f2f171 //C 0f16d   503 jmp	m_addrv_ok */
0x0000f16e, 0x0102f192, /* 0102f192 //C 0f16e   511 mvzl	r0,m_err_addrv */
0x0000f16f, 0x0400f6d8, /* 0400f6d8 //C 0f16f   512 call	printsnl */
0x0000f170, 0x01f2f183, /* 01f2f183 //C 0f170   513 jmp	m_ret */
0x0000f171, 0x00000500, /* 00000500 //C 0f171   515 mov	r0,r5 */
0x0000f172, 0x0400f554, /* 0400f554 //C 0f172   516 call	htoi */
0x0000f173, 0x00500100, /* 00500100 //C 0f173   517 mov	r5,r1 */
0x0000f174, 0x31f2f178, /* 31f2f178 //C 0f174   518 C1 jmp	m_value_ok */
0x0000f175, 0x0102f1a4, /* 0102f1a4 //C 0f175   519 mvzl	r0,m_err_value */
0x0000f176, 0x0400f6d8, /* 0400f6d8 //C 0f176   520 call	printsnl */
0x0000f177, 0x01f2f183, /* 01f2f183 //C 0f177   521 jmp	m_ret */
0x0000f178, 0x0c540000, /* 0c540000 //C 0f178   523 st	r5,r4 */
0x0000f179, 0x00000400, /* 00000400 //C 0f179   526 mov	r0,r4 */
0x0000f17a, 0x01120004, /* 01120004 //C 0f17a   527 mvzl	r1,4 */
0x0000f17b, 0x0400f6df, /* 0400f6df //C 0f17b   528 call	print_vhex */
0x0000f17c, 0x01020020, /* 01020020 //C 0f17c   529 mvzl	r0,0x20 */
0x0000f17d, 0x0400f696, /* 0400f696 //C 0f17d   530 call	putchar */
0x0000f17e, 0x0e040000, /* 0e040000 //C 0f17e   531 ld	r0,r4 */
0x0000f17f, 0x01120004, /* 01120004 //C 0f17f   532 mvzl	r1,4 */
0x0000f180, 0x0400f6df, /* 0400f6df //C 0f180   533 call	print_vhex */
0x0000f181, 0x0102000a, /* 0102000a //C 0f181   534 mvzl	r0,LF */
0x0000f182, 0x0400f696, /* 0400f696 //C 0f182   535 call	putchar */
0x0000f183, 0x0ffd0000, /* 0ffd0000 //C 0f183   537 pop	pc */
0x0000f184, 0x00000041, /* 00000041 //C 0f184   539 db	65 */
0x0000f185, 0x00000064, /* 00000064 //C 0f185   539 db	100 */
0x0000f186, 0x00000064, /* 00000064 //C 0f186   539 db	100 */
0x0000f187, 0x00000072, /* 00000072 //C 0f187   539 db	114 */
0x0000f188, 0x00000065, /* 00000065 //C 0f188   539 db	101 */
0x0000f189, 0x00000073, /* 00000073 //C 0f189   539 db	115 */
0x0000f18a, 0x00000073, /* 00000073 //C 0f18a   539 db	115 */
0x0000f18b, 0x00000020, /* 00000020 //C 0f18b   539 db	32 */
0x0000f18c, 0x00000065, /* 00000065 //C 0f18c   539 db	101 */
0x0000f18d, 0x00000072, /* 00000072 //C 0f18d   539 db	114 */
0x0000f18e, 0x00000072, /* 00000072 //C 0f18e   539 db	114 */
0x0000f18f, 0x0000006f, /* 0000006f //C 0f18f   539 db	111 */
0x0000f190, 0x00000072, /* 00000072 //C 0f190   539 db	114 */
0x0000f191, 0x00000000, /* 00000000 //C 0f191   539 db */
0x0000f192, 0x0000004d, /* 0000004d //C 0f192   540 db	77 */
0x0000f193, 0x0000006f, /* 0000006f //C 0f193   540 db	111 */
0x0000f194, 0x0000006e, /* 0000006e //C 0f194   540 db	110 */
0x0000f195, 0x00000069, /* 00000069 //C 0f195   540 db	105 */
0x0000f196, 0x00000074, /* 00000074 //C 0f196   540 db	116 */
0x0000f197, 0x0000006f, /* 0000006f //C 0f197   540 db	111 */
0x0000f198, 0x00000072, /* 00000072 //C 0f198   540 db	114 */
0x0000f199, 0x00000027, /* 00000027 //C 0f199   540 db	39 */
0x0000f19a, 0x00000073, /* 00000073 //C 0f19a   540 db	115 */
0x0000f19b, 0x00000020, /* 00000020 //C 0f19b   540 db	32 */
0x0000f19c, 0x00000061, /* 00000061 //C 0f19c   540 db	97 */
0x0000f19d, 0x00000064, /* 00000064 //C 0f19d   540 db	100 */
0x0000f19e, 0x00000064, /* 00000064 //C 0f19e   540 db	100 */
0x0000f19f, 0x00000072, /* 00000072 //C 0f19f   540 db	114 */
0x0000f1a0, 0x00000065, /* 00000065 //C 0f1a0   540 db	101 */
0x0000f1a1, 0x00000073, /* 00000073 //C 0f1a1   540 db	115 */
0x0000f1a2, 0x00000073, /* 00000073 //C 0f1a2   540 db	115 */
0x0000f1a3, 0x00000000, /* 00000000 //C 0f1a3   540 db */
0x0000f1a4, 0x00000056, /* 00000056 //C 0f1a4   541 db	86 */
0x0000f1a5, 0x00000061, /* 00000061 //C 0f1a5   541 db	97 */
0x0000f1a6, 0x0000006c, /* 0000006c //C 0f1a6   541 db	108 */
0x0000f1a7, 0x00000075, /* 00000075 //C 0f1a7   541 db	117 */
0x0000f1a8, 0x00000065, /* 00000065 //C 0f1a8   541 db	101 */
0x0000f1a9, 0x00000020, /* 00000020 //C 0f1a9   541 db	32 */
0x0000f1aa, 0x00000065, /* 00000065 //C 0f1aa   541 db	101 */
0x0000f1ab, 0x00000072, /* 00000072 //C 0f1ab   541 db	114 */
0x0000f1ac, 0x00000072, /* 00000072 //C 0f1ac   541 db	114 */
0x0000f1ad, 0x0000006f, /* 0000006f //C 0f1ad   541 db	111 */
0x0000f1ae, 0x00000072, /* 00000072 //C 0f1ae   541 db	114 */
0x0000f1af, 0x00000000, /* 00000000 //C 0f1af   541 db */
0x0000f1b0, 0x0ded0000, /* 0ded0000 //C 0f1b0   546 push	lr */
0x0000f1b1, 0x0122f888, /* 0122f888 //C 0f1b1   547 mvzl	r2,words */
0x0000f1b2, 0x01020000, /* 01020000 //C 0f1b2   548 mvzl	r0,0 */
0x0000f1b3, 0x0e420001, /* 0e420001 //C 0f1b3   550 ld	r4,r2,1		; addr */
0x0000f1b4, 0x0e520002, /* 0e520002 //C 0f1b4   551 ld	r5,r2,2		; value */
0x0000f1b5, 0x024b0000, /* 024b0000 //C 0f1b5   552 sz 	r4 */
0x0000f1b6, 0x11f2f183, /* 11f2f183 //C 0f1b6   553 jz	m_ret */
0x0000f1b7, 0x00000400, /* 00000400 //C 0f1b7   555 mov	r0,r4 */
0x0000f1b8, 0x0400f554, /* 0400f554 //C 0f1b8   556 call	htoi */
0x0000f1b9, 0x00400100, /* 00400100 //C 0f1b9   557 mov	r4,r1 */
0x0000f1ba, 0x31f2f1be, /* 31f2f1be //C 0f1ba   558 C1 jmp	sm_addr_ok */
0x0000f1bb, 0x0102f184, /* 0102f184 //C 0f1bb   559 mvzl	r0,m_err_addr */
0x0000f1bc, 0x0400f6d8, /* 0400f6d8 //C 0f1bc   560 call	printsnl */
0x0000f1bd, 0x01f2f1d2, /* 01f2f1d2 //C 0f1bd   561 jmp	sm_ret */
0x0000f1be, 0x025b0000, /* 025b0000 //C 0f1be   563 sz	r5 */
0x0000f1bf, 0x11f2f1d2, /* 11f2f1d2 //C 0f1bf   564 jz	sm_ret */
0x0000f1c0, 0x0132f000, /* 0132f000 //C 0f1c0   566 mvzl	r3,the_begin */
0x0000f1c1, 0x00380400, /* 00380400 //C 0f1c1   567 cmp	r3,r4 */
0x0000f1c2, 0x91f2f1ca, /* 91f2f1ca //C 0f1c2   568 HI jmp	sm_addrv_ok */
0x0000f1c3, 0x0132fb66, /* 0132fb66 //C 0f1c3   569 mvzl	r3,the_end */
0x0000f1c4, 0x00380400, /* 00380400 //C 0f1c4   570 cmp	r3,r4 */
0x0000f1c5, 0x91f2f1c7, /* 91f2f1c7 //C 0f1c5   571 HI jmp	sm_addrv_nok */
0x0000f1c6, 0x01f2f1ca, /* 01f2f1ca //C 0f1c6   572 jmp	sm_addrv_ok */
0x0000f1c7, 0x0102f192, /* 0102f192 //C 0f1c7   574 mvzl	r0,m_err_addrv */
0x0000f1c8, 0x0400f6d8, /* 0400f6d8 //C 0f1c8   575 call	printsnl */
0x0000f1c9, 0x01f2f1d2, /* 01f2f1d2 //C 0f1c9   576 jmp	sm_ret */
0x0000f1ca, 0x00000500, /* 00000500 //C 0f1ca   578 mov	r0,r5 */
0x0000f1cb, 0x0400f554, /* 0400f554 //C 0f1cb   579 call	htoi */
0x0000f1cc, 0x00500100, /* 00500100 //C 0f1cc   580 mov	r5,r1 */
0x0000f1cd, 0x31f2f1d1, /* 31f2f1d1 //C 0f1cd   581 C1 jmp	sm_value_ok */
0x0000f1ce, 0x0102f1a4, /* 0102f1a4 //C 0f1ce   582 mvzl	r0,m_err_value */
0x0000f1cf, 0x0400f6d8, /* 0400f6d8 //C 0f1cf   583 call	printsnl */
0x0000f1d0, 0x01f2f1d2, /* 01f2f1d2 //C 0f1d0   584 jmp	sm_ret */
0x0000f1d1, 0x0c540000, /* 0c540000 //C 0f1d1   586 st	r5,r4 */
0x0000f1d2, 0x0ffd0000, /* 0ffd0000 //C 0f1d2   589 pop	pc */
0x0000f1d3, 0x0ded0000, /* 0ded0000 //C 0f1d3   595 push	lr */
0x0000f1d4, 0x0122f888, /* 0122f888 //C 0f1d4   596 mvzl	r2,words */
0x0000f1d5, 0x0e020001, /* 0e020001 //C 0f1d5   597 ld	r0,r2,1		; start address */
0x0000f1d6, 0x0400f554, /* 0400f554 //C 0f1d6   598 call	htoi */
0x0000f1d7, 0x00300100, /* 00300100 //C 0f1d7   599 mov	r3,r1 */
0x0000f1d8, 0x0e020002, /* 0e020002 //C 0f1d8   600 ld	r0,r2,2		; end address */
0x0000f1d9, 0x020b0000, /* 020b0000 //C 0f1d9   601 sz	r0 */
0x0000f1da, 0x21f2f1de, /* 21f2f1de //C 0f1da   602 jnz	d_end_ok */
0x0000f1db, 0x00400300, /* 00400300 //C 0f1db   603 mov	r4,r3 */
0x0000f1dc, 0x01440010, /* 01440010 //C 0f1dc   604 add	r4,0x10 */
0x0000f1dd, 0x01f2f1e0, /* 01f2f1e0 //C 0f1dd   605 jmp	d_chk_end */
0x0000f1de, 0x0400f554, /* 0400f554 //C 0f1de   607 call	htoi */
0x0000f1df, 0x00400100, /* 00400100 //C 0f1df   608 mov	r4,r1 */
0x0000f1e0, 0x00380400, /* 00380400 //C 0f1e0   610 cmp	r3,r4		; check if start>end */
0x0000f1e1, 0x91f2f1f0, /* 91f2f1f0 //C 0f1e1   611 HI jmp d_bad */
0x0000f1e2, 0x00000300, /* 00000300 //C 0f1e2   619 mov	r0,r3		; print address */
0x0000f1e3, 0x01120004, /* 01120004 //C 0f1e3   620 mvzl	r1,4 */
0x0000f1e4, 0x0400f6df, /* 0400f6df //C 0f1e4   621 call	print_vhex */
0x0000f1e5, 0x01020020, /* 01020020 //C 0f1e5   622 mvzl	r0,0x20		; print one space */
0x0000f1e6, 0x0400f696, /* 0400f696 //C 0f1e6   623 call	putchar */
0x0000f1e7, 0x0e030000, /* 0e030000 //C 0f1e7   624 ld	r0,r3		; load data */
0x0000f1e8, 0x01120004, /* 01120004 //C 0f1e8   625 mvzl	r1,4		; print data */
0x0000f1e9, 0x0400f6df, /* 0400f6df //C 0f1e9   626 call	print_vhex */
0x0000f1ea, 0x0102000a, /* 0102000a //C 0f1ea   627 mvzl	r0,LF		; print new line */
0x0000f1eb, 0x0400f696, /* 0400f696 //C 0f1eb   628 call	putchar */
0x0000f1ec, 0x00380400, /* 00380400 //C 0f1ec   629 cmp	r3,r4 */
0x0000f1ed, 0x11f2f1f2, /* 11f2f1f2 //C 0f1ed   630 jz	d_ret */
0x0000f1ee, 0x01340001, /* 01340001 //C 0f1ee   631 add	r3,1 */
0x0000f1ef, 0x01f2f1e2, /* 01f2f1e2 //C 0f1ef   632 jmp	d_cyc */
0x0000f1f0, 0x0102f1f3, /* 0102f1f3 //C 0f1f0   634 mvzl	r0,d_err_bad */
0x0000f1f1, 0x0400f6d8, /* 0400f6d8 //C 0f1f1   635 call	printsnl */
0x0000f1f2, 0x0ffd0000, /* 0ffd0000 //C 0f1f2   637 pop	pc */
0x0000f1f3, 0x00000057, /* 00000057 //C 0f1f3   639 db	87 */
0x0000f1f4, 0x00000072, /* 00000072 //C 0f1f4   639 db	114 */
0x0000f1f5, 0x0000006f, /* 0000006f //C 0f1f5   639 db	111 */
0x0000f1f6, 0x0000006e, /* 0000006e //C 0f1f6   639 db	110 */
0x0000f1f7, 0x00000067, /* 00000067 //C 0f1f7   639 db	103 */
0x0000f1f8, 0x00000020, /* 00000020 //C 0f1f8   639 db	32 */
0x0000f1f9, 0x00000065, /* 00000065 //C 0f1f9   639 db	101 */
0x0000f1fa, 0x0000006e, /* 0000006e //C 0f1fa   639 db	110 */
0x0000f1fb, 0x00000064, /* 00000064 //C 0f1fb   639 db	100 */
0x0000f1fc, 0x00000020, /* 00000020 //C 0f1fc   639 db	32 */
0x0000f1fd, 0x00000061, /* 00000061 //C 0f1fd   639 db	97 */
0x0000f1fe, 0x00000064, /* 00000064 //C 0f1fe   639 db	100 */
0x0000f1ff, 0x00000064, /* 00000064 //C 0f1ff   639 db	100 */
0x0000f200, 0x00000072, /* 00000072 //C 0f200   639 db	114 */
0x0000f201, 0x00000065, /* 00000065 //C 0f201   639 db	101 */
0x0000f202, 0x00000073, /* 00000073 //C 0f202   639 db	115 */
0x0000f203, 0x00000073, /* 00000073 //C 0f203   639 db	115 */
0x0000f204, 0x00000000, /* 00000000 //C 0f204   639 db */
0x0000f205, 0x00f00e00, /* 00f00e00 //C 0f205   644 ret */
0x0000f206, 0x0ded0000, /* 0ded0000 //C 0f206   649 push	lr */
0x0000f207, 0x01a20000, /* 01a20000 //C 0f207   650 mvzl	r10,0		; state (nr of words) */
0x0000f208, 0x01820000, /* 01820000 //C 0f208   651 mvzl	r8,0		; value */
0x0000f209, 0x0162003f, /* 0162003f //C 0f209   652 mvzl	r6,'?'		; Record type */
0x0000f20a, 0x01c20000, /* 01c20000 //C 0f20a   653 mvzl	r12,0		; Checksum */
0x0000f20b, 0x0400f687, /* 0400f687 //C 0f20b   655 call	check_uart */
0x0000f20c, 0x41f2f20b, /* 41f2f20b //C 0f20c   656 C0 jmp	l_cyc */
0x0000f20d, 0x0400f68f, /* 0400f68f //C 0f20d   657 call	read */
0x0000f20e, 0x00b00000, /* 00b00000 //C 0f20e   659 mov	r11,r0		; Copy of char in R11 */
0x0000f20f, 0x0108000a, /* 0108000a //C 0f20f   660 cmp	r0,10		; check EOL chars */
0x0000f210, 0x11f2f25c, /* 11f2f25c //C 0f210   661 jz	l_eol */
0x0000f211, 0x0108000d, /* 0108000d //C 0f211   662 cmp	r0,13 */
0x0000f212, 0x11f2f25c, /* 11f2f25c //C 0f212   663 jz	l_eol */
0x0000f213, 0x01a80000, /* 01a80000 //C 0f213   665 cmp	r10,0 */
0x0000f214, 0x21f2f224, /* 21f2f224 //C 0f214   666 jnz	l_no0 */
0x0000f215, 0x0400f521, /* 0400f521 //C 0f215   668 call	hexchar2value */
0x0000f216, 0x41f2f21e, /* 41f2f21e //C 0f216   669 C0 jmp	l_eof_0 */
0x0000f217, 0x02880000, /* 02880000 //C 0f217   670 shl	r8		; shift val(char) into value */
0x0000f218, 0x02880000, /* 02880000 //C 0f218   671 shl	r8 */
0x0000f219, 0x02880000, /* 02880000 //C 0f219   672 shl	r8 */
0x0000f21a, 0x02880000, /* 02880000 //C 0f21a   673 shl	r8 */
0x0000f21b, 0x010b000f, /* 010b000f //C 0f21b   674 btst	r0,0xf */
0x0000f21c, 0x008d0000, /* 008d0000 //C 0f21c   675 or	r8,r0 */
0x0000f21d, 0x01f2f20b, /* 01f2f20b //C 0f21d   676 jmp	l_cyc */
0x0000f21e, 0x01a20001, /* 01a20001 //C 0f21e   678 mvzl	r10,1		; state0 -> state1 */
0x0000f21f, 0x0162003f, /* 0162003f //C 0f21f   679 mvzl	r6,'?'		; No //C yet */
0x0000f220, 0x01b8002f, /* 01b8002f //C 0f220   680 cmp	r11,'/'		; is it start of // */
0x0000f221, 0x11720001, /* 11720001 //C 0f221   681 z1 mvzl	r7,1		; Yes, first / found */
0x0000f222, 0x21720000, /* 21720000 //C 0f222   682 z0 mvzl	r7,0		; No '/' yet */
0x0000f223, 0x01f2f20b, /* 01f2f20b //C 0f223   683 jmp	l_cyc */
0x0000f224, 0x01a80001, /* 01a80001 //C 0f224   686 cmp	r10,1 */
0x0000f225, 0x21f2f23f, /* 21f2f23f //C 0f225   687 jnz	l_no1 */
0x0000f226, 0x027b0000, /* 027b0000 //C 0f226   689 sz	r7 */
0x0000f227, 0x21f2f22c, /* 21f2f22c //C 0f227   690 jnz	l_s1_2nd */
0x0000f228, 0x0108002f, /* 0108002f //C 0f228   692 cmp	r0,'/' */
0x0000f229, 0x21f2f20b, /* 21f2f20b //C 0f229   693 jnz	l_cyc */
0x0000f22a, 0x01720001, /* 01720001 //C 0f22a   694 mvzl	r7,1 */
0x0000f22b, 0x01f2f20b, /* 01f2f20b //C 0f22b   695 jmp	l_cyc */
0x0000f22c, 0x0108002f, /* 0108002f //C 0f22c   697 cmp	r0,'/' */
0x0000f22d, 0x11f2f20b, /* 11f2f20b //C 0f22d   698 jz	l_cyc */
0x0000f22e, 0x01080043, /* 01080043 //C 0f22e   699 cmp	r0,'C' */
0x0000f22f, 0x11f2f232, /* 11f2f232 //C 0f22f   700 jz	l_s1_C */
0x0000f230, 0x01080049, /* 01080049 //C 0f230   701 cmp	r0,'I' */
0x0000f231, 0x21f2f237, /* 21f2f237 //C 0f231   702 jnz	l_s1_noC */
0x0000f232, 0x00600000, /* 00600000 //C 0f232   705 mov	r6,r0		; record type is in r0, store in r6 */
0x0000f233, 0x01a20002, /* 01a20002 //C 0f233   707 mvzl	r10,2 */
0x0000f234, 0x01920000, /* 01920000 //C 0f234   708 mvzl	r9,0		; address= 0 */
0x0000f235, 0x01520000, /* 01520000 //C 0f235   709 mvzl	r5,0		; where we are in word: before */
0x0000f236, 0x01f2f20b, /* 01f2f20b //C 0f236   710 jmp	l_cyc */
0x0000f237, 0x01080045, /* 01080045 //C 0f237   712 cmp	r0,'E' */
0x0000f238, 0x21f2f23c, /* 21f2f23c //C 0f238   713 jnz	l_s1_noE */
0x0000f239, 0x01620045, /* 01620045 //C 0f239   715 mvzl	r6,'E' */
0x0000f23a, 0x01a20003, /* 01a20003 //C 0f23a   717 mvzl	r10,3 */
0x0000f23b, 0x01f2f20b, /* 01f2f20b //C 0f23b   718 jmp	l_cyc */
0x0000f23c, 0x0400f696, /* 0400f696 //C 0f23c   722 call	putchar		; print record type */
0x0000f23d, 0x01a2000f, /* 01a2000f //C 0f23d   723 mvzl	r10,0xf		; special state: skip everything */
0x0000f23e, 0x01f2f20b, /* 01f2f20b //C 0f23e   724 jmp	l_cyc */
0x0000f23f, 0x01a80002, /* 01a80002 //C 0f23f   727 cmp	r10,2 */
0x0000f240, 0x21f2f254, /* 21f2f254 //C 0f240   728 jnz	l_no2 */
0x0000f241, 0x01580000, /* 01580000 //C 0f241   730 cmp	r5,0 */
0x0000f242, 0x21f2f24d, /* 21f2f24d //C 0f242   731 jnz	l_s2_no0 */
0x0000f243, 0x0400f521, /* 0400f521 //C 0f243   733 call	hexchar2value */
0x0000f244, 0x41f2f20b, /* 41f2f20b //C 0f244   734 C0 jmp	l_cyc */
0x0000f245, 0x01520001, /* 01520001 //C 0f245   735 mvzl	r5,1 */
0x0000f246, 0x02980000, /* 02980000 //C 0f246   737 shl	r9 */
0x0000f247, 0x02980000, /* 02980000 //C 0f247   738 shl	r9 */
0x0000f248, 0x02980000, /* 02980000 //C 0f248   739 shl	r9 */
0x0000f249, 0x02980000, /* 02980000 //C 0f249   740 shl	r9 */
0x0000f24a, 0x010b000f, /* 010b000f //C 0f24a   741 btst	r0,0xf */
0x0000f24b, 0x009d0000, /* 009d0000 //C 0f24b   742 or	r9,r0 */
0x0000f24c, 0x01f2f20b, /* 01f2f20b //C 0f24c   744 jmp	l_cyc */
0x0000f24d, 0x01580001, /* 01580001 //C 0f24d   746 cmp	r5,1 */
0x0000f24e, 0x21f2f253, /* 21f2f253 //C 0f24e   747 jnz	l_s2_no1 */
0x0000f24f, 0x0400f521, /* 0400f521 //C 0f24f   749 call	hexchar2value */
0x0000f250, 0x31f2f246, /* 31f2f246 //C 0f250   750 C1 jmp	l_s2_got */
0x0000f251, 0x01520002, /* 01520002 //C 0f251   751 mvzl	r5,2 */
0x0000f252, 0x01f2f20b, /* 01f2f20b //C 0f252   752 jmp	l_cyc */
0x0000f253, 0x01f2f20b, /* 01f2f20b //C 0f253   754 jmp	l_cyc */
0x0000f254, 0x01a80003, /* 01a80003 //C 0f254   756 cmp	r10,3 */
0x0000f255, 0x21f2f257, /* 21f2f257 //C 0f255   757 jnz	l_no3 */
0x0000f256, 0x01f2f20b, /* 01f2f20b //C 0f256   759 jmp	l_cyc		; do nothing, just wait EOL */
0x0000f257, 0x01a8000f, /* 01a8000f //C 0f257   762 cmp	r10,0xf */
0x0000f258, 0x01f2f25a, /* 01f2f25a //C 0f258   763 jmp	l_nof */
0x0000f259, 0x01f2f20b, /* 01f2f20b //C 0f259   764 jmp	l_cyc		; just skip */
0x0000f25a, 0x01f2f20b, /* 01f2f20b //C 0f25a   767 jmp	l_cyc */
0x0000f25b, 0x01f2f274, /* 01f2f274 //C 0f25b   768 jmp	l_ret */
0x0000f25c, 0x01a80000, /* 01a80000 //C 0f25c   772 cmp	r10,0		; in state0 */
0x0000f25d, 0x11f2f270, /* 11f2f270 //C 0f25d   773 jz	l_back_to_0	; just restart */
0x0000f25e, 0x01a80001, /* 01a80001 //C 0f25e   774 cmp	r10,1		; in state1 */
0x0000f25f, 0x11f2f270, /* 11f2f270 //C 0f25f   775 jz	l_back_to_0 	;l_cyc ;l_bad ; garbage */
0x0000f260, 0x01a80002, /* 01a80002 //C 0f260   776 cmp	r10,2		; in state2 */
0x0000f261, 0x11f2f268, /* 11f2f268 //C 0f261   777 jz	l_proc		; process record */
0x0000f262, 0x01a80003, /* 01a80003 //C 0f262   778 cmp	r10,3		; in state3 */
0x0000f263, 0x11f2f274, /* 11f2f274 //C 0f263   779 jz	l_ret		; eol in end record: finish */
0x0000f264, 0x01a8000f, /* 01a8000f //C 0f264   780 cmp	r10,0xf		; in state skip */
0x0000f265, 0x11f2f270, /* 11f2f270 //C 0f265   781 jz	l_back_to_0	; reset state for new line */
0x0000f266, 0x01f2f20b, /* 01f2f20b //C 0f266   782 jmp	l_cyc */
0x0000f267, 0x01f2f274, /* 01f2f274 //C 0f267   784 jmp	l_ret */
0x0000f268, 0x01680043, /* 01680043 //C 0f268   786 cmp	r6,'C'		; is it a C or I record? */
0x0000f269, 0x1c890000, /* 1c890000 //C 0f269   787 z st	r8,r9		; then store */
0x0000f26a, 0x10c40800, /* 10c40800 //C 0f26a   788 z add	r12,r8		; and add to checksum */
0x0000f26b, 0x01680049, /* 01680049 //C 0f26b   789 cmp	r6,'I' */
0x0000f26c, 0x1c890000, /* 1c890000 //C 0f26c   790 z st	r8,r9 */
0x0000f26d, 0x10c40800, /* 10c40800 //C 0f26d   791 z add	r12,r8 */
0x0000f26e, 0x00000600, /* 00000600 //C 0f26e   792 mov	r0,r6		; echo record type */
0x0000f26f, 0x0400f696, /* 0400f696 //C 0f26f   793 call	putchar */
0x0000f270, 0x01a20000, /* 01a20000 //C 0f270   798 mvzl	r10,0 */
0x0000f271, 0x01820000, /* 01820000 //C 0f271   799 mvzl	r8,0 */
0x0000f272, 0x0162003f, /* 0162003f //C 0f272   800 mvzl	r6,'?' */
0x0000f273, 0x01f2f20b, /* 01f2f20b //C 0f273   801 jmp	l_cyc */
0x0000f274, 0x0102000a, /* 0102000a //C 0f274   803 mvzl	r0,LF */
0x0000f275, 0x0400f696, /* 0400f696 //C 0f275   804 call	putchar */
0x0000f276, 0x00000c00, /* 00000c00 //C 0f276   806 mov	r0,r12 */
0x0000f277, 0x01120004, /* 01120004 //C 0f277   807 mvzl	r1,4 */
0x0000f278, 0x0400f6df, /* 0400f6df //C 0f278   808 call	print_vhex */
0x0000f279, 0x0102000a, /* 0102000a //C 0f279   809 mvzl	r0,LF */
0x0000f27a, 0x0400f696, /* 0400f696 //C 0f27a   810 call	putchar */
0x0000f27b, 0x0ffd0000, /* 0ffd0000 //C 0f27b   811 pop	pc */
0x0000f27c, 0x0ded0000, /* 0ded0000 //C 0f27c   817 push	lr */
0x0000f27d, 0x0122f888, /* 0122f888 //C 0f27d   818 mvzl	r2,words */
0x0000f27e, 0x0e020001, /* 0e020001 //C 0f27e   819 ld	r0,r2,1		; address */
0x0000f27f, 0x020b0000, /* 020b0000 //C 0f27f   820 sz	r0 */
0x0000f280, 0x11f2f2a3, /* 11f2f2a3 //C 0f280   821 jz	g_no_addr */
0x0000f281, 0x0400f554, /* 0400f554 //C 0f281   822 call	htoi */
0x0000f282, 0x00b00100, /* 00b00100 //C 0f282   823 mov	r11,r1 */
0x0000f283, 0x0102f2b6, /* 0102f2b6 //C 0f283   825 mvzl	r0,d_msg_run */
0x0000f284, 0x0400f6a1, /* 0400f6a1 //C 0f284   826 call	prints */
0x0000f285, 0x00000b00, /* 00000b00 //C 0f285   827 mov	r0,r11 */
0x0000f286, 0x01120004, /* 01120004 //C 0f286   828 mvzl	r1,4 */
0x0000f287, 0x0400f6df, /* 0400f6df //C 0f287   829 call	print_vhex */
0x0000f288, 0x0102000a, /* 0102000a //C 0f288   830 mvzl	r0,LF */
0x0000f289, 0x0400f696, /* 0400f696 //C 0f289   831 call	putchar */
0x0000f28a, 0x06b0f89f, /* 06b0f89f //C 0f28a   832 st	r11,reg15 */
0x0000f28b, 0x0122ff43, /* 0122ff43 //C 0f28b   834 mvzl	r2,UART_TSTAT */
0x0000f28c, 0x0e920000, /* 0e920000 //C 0f28c   836 ld	r9,r2 */
0x0000f28d, 0x019c0001, /* 019c0001 //C 0f28d   837 test	r9,1 */
0x0000f28e, 0x11f2f28c, /* 11f2f28c //C 0f28e   838 jz	g_wait_tc */
0x0000f28f, 0x07000000, /* 07000000 //C 0f28f   840 ld	r0,0 */
0x0000f290, 0x0600f88e, /* 0600f88e //C 0f290   841 st	r0,called */
0x0000f291, 0x0700f8a0, /* 0700f8a0 //C 0f291   843 ld	r0,regf */
0x0000f292, 0x020f0000, /* 020f0000 //C 0f292   844 setf	r0 */
0x0000f293, 0x0700f890, /* 0700f890 //C 0f293   845 ld	r0,reg0 */
0x0000f294, 0x0710f891, /* 0710f891 //C 0f294   846 ld	r1,reg1 */
0x0000f295, 0x0720f892, /* 0720f892 //C 0f295   847 ld	r2,reg2 */
0x0000f296, 0x0730f893, /* 0730f893 //C 0f296   848 ld	r3,reg3 */
0x0000f297, 0x0740f894, /* 0740f894 //C 0f297   849 ld	r4,reg4 */
0x0000f298, 0x0750f895, /* 0750f895 //C 0f298   850 ld	r5,reg5 */
0x0000f299, 0x0760f896, /* 0760f896 //C 0f299   851 ld	r6,reg6 */
0x0000f29a, 0x0770f897, /* 0770f897 //C 0f29a   852 ld	r7,reg7 */
0x0000f29b, 0x0780f898, /* 0780f898 //C 0f29b   853 ld	r8,reg8 */
0x0000f29c, 0x0790f899, /* 0790f899 //C 0f29c   854 ld	r9,reg9 */
0x0000f29d, 0x07a0f89a, /* 07a0f89a //C 0f29d   855 ld	r10,reg10 */
0x0000f29e, 0x07b0f89b, /* 07b0f89b //C 0f29e   856 ld	r11,reg11 */
0x0000f29f, 0x07c0f89c, /* 07c0f89c //C 0f29f   857 ld	r12,reg12 */
0x0000f2a0, 0x07d0f89d, /* 07d0f89d //C 0f2a0   858 ld	r13,reg13 */
0x0000f2a1, 0x07e0f89e, /* 07e0f89e //C 0f2a1   859 ld	r14,reg14 */
0x0000f2a2, 0x07f0f89f, /* 07f0f89f //C 0f2a2   861 ld	r15,reg15 */
0x0000f2a3, 0x0700f88e, /* 0700f88e //C 0f2a3   864 ld	r0,called */
0x0000f2a4, 0x020b0000, /* 020b0000 //C 0f2a4   865 sz	r0 */
0x0000f2a5, 0x11f2f2a8, /* 11f2f2a8 //C 0f2a5   866 jz	g_err */
0x0000f2a6, 0x07b0f89f, /* 07b0f89f //C 0f2a6   867 ld	r11,reg15 */
0x0000f2a7, 0x01f2f283, /* 01f2f283 //C 0f2a7   868 jmp	g_go11 */
0x0000f2a8, 0x0102f2ab, /* 0102f2ab //C 0f2a8   870 mvzl	r0,g_err_addr */
0x0000f2a9, 0x0400f6d8, /* 0400f6d8 //C 0f2a9   871 call	printsnl */
0x0000f2aa, 0x0ffd0000, /* 0ffd0000 //C 0f2aa   873 pop	pc */
0x0000f2ab, 0x0000004e, /* 0000004e //C 0f2ab   875 db	78 */
0x0000f2ac, 0x0000006f, /* 0000006f //C 0f2ac   875 db	111 */
0x0000f2ad, 0x00000020, /* 00000020 //C 0f2ad   875 db	32 */
0x0000f2ae, 0x00000061, /* 00000061 //C 0f2ae   875 db	97 */
0x0000f2af, 0x00000064, /* 00000064 //C 0f2af   875 db	100 */
0x0000f2b0, 0x00000064, /* 00000064 //C 0f2b0   875 db	100 */
0x0000f2b1, 0x00000072, /* 00000072 //C 0f2b1   875 db	114 */
0x0000f2b2, 0x00000065, /* 00000065 //C 0f2b2   875 db	101 */
0x0000f2b3, 0x00000073, /* 00000073 //C 0f2b3   875 db	115 */
0x0000f2b4, 0x00000073, /* 00000073 //C 0f2b4   875 db	115 */
0x0000f2b5, 0x00000000, /* 00000000 //C 0f2b5   875 db */
0x0000f2b6, 0x00000052, /* 00000052 //C 0f2b6   876 db	82 */
0x0000f2b7, 0x00000075, /* 00000075 //C 0f2b7   876 db	117 */
0x0000f2b8, 0x0000006e, /* 0000006e //C 0f2b8   876 db	110 */
0x0000f2b9, 0x00000020, /* 00000020 //C 0f2b9   876 db	32 */
0x0000f2ba, 0x00000000, /* 00000000 //C 0f2ba   876 db */
0x0000f2bb, 0x0ded0000, /* 0ded0000 //C 0f2bb   881 push	lr */
0x0000f2bc, 0x0122f949, /* 0122f949 //C 0f2bc   882 mvzl	r2,helps */
0x0000f2bd, 0x01320000, /* 01320000 //C 0f2bd   883 mvzl	r3,0 */
0x0000f2be, 0x0b038200, /* 0b038200 //C 0f2be   885 ld	r0,r3+,r2	; pick a char */
0x0000f2bf, 0x020b0000, /* 020b0000 //C 0f2bf   886 sz	r0		; is it eos? */
0x0000f2c0, 0x21f2f2c4, /* 21f2f2c4 //C 0f2c0   887 jnz	h_print */
0x0000f2c1, 0x0b038200, /* 0b038200 //C 0f2c1   890 ld	r0,r3+,r2	; get first char of next string */
0x0000f2c2, 0x020b0000, /* 020b0000 //C 0f2c2   891 sz	r0 */
0x0000f2c3, 0x11f2f2c6, /* 11f2f2c6 //C 0f2c3   892 jz	h_eof */
0x0000f2c4, 0x0400f696, /* 0400f696 //C 0f2c4   894 call	putchar */
0x0000f2c5, 0x01f2f2be, /* 01f2f2be //C 0f2c5   895 jmp	h_cyc */
0x0000f2c6, 0x0ffd0000, /* 0ffd0000 //C 0f2c6   897 pop	pc */
0x0000f2c7, 0x0ded0000, /* 0ded0000 //C 0f2c7   903 push	lr */
0x0000f2c8, 0x0d1d0000, /* 0d1d0000 //C 0f2c8   904 push	r1 */
0x0000f2c9, 0x00100000, /* 00100000 //C 0f2c9   905 mov	r1,r0 */
0x0000f2ca, 0x01180010, /* 01180010 //C 0f2ca   906 cmp	r1,16		; go out if nr>16 */
0x0000f2cb, 0x91f2f2ff, /* 91f2f2ff //C 0f2cb   907 HI jmp	prn_ret */
0x0000f2cc, 0x0118000f, /* 0118000f //C 0f2cc   908 cmp	r1,15		; nr=Flag? */
0x0000f2cd, 0xa1f2f2d4, /* a1f2f2d4 //C 0f2cd   909 LS jmp	prn_015 */
0x0000f2ce, 0x01020046, /* 01020046 //C 0f2ce   911 mvzl	r0,'F' */
0x0000f2cf, 0x0400f696, /* 0400f696 //C 0f2cf   912 call	putchar */
0x0000f2d0, 0x01020020, /* 01020020 //C 0f2d0   913 mvzl	r0,32 */
0x0000f2d1, 0x0400f696, /* 0400f696 //C 0f2d1   914 call	putchar */
0x0000f2d2, 0x0400f696, /* 0400f696 //C 0f2d2   915 call	putchar */
0x0000f2d3, 0x01f2f2ff, /* 01f2f2ff //C 0f2d3   916 jmp	prn_ret */
0x0000f2d4, 0x0118000f, /* 0118000f //C 0f2d4   918 cmp	r1,15 */
0x0000f2d5, 0x21f2f2dd, /* 21f2f2dd //C 0f2d5   919 jnz	prn_no15 */
0x0000f2d6, 0x0102f2d9, /* 0102f2d9 //C 0f2d6   920 mvzl	r0,prn_PC */
0x0000f2d7, 0x0400f6a1, /* 0400f6a1 //C 0f2d7   921 call	prints */
0x0000f2d8, 0x01f2f2ff, /* 01f2f2ff //C 0f2d8   922 jmp	prn_ret */
0x0000f2d9, 0x00000050, /* 00000050 //C 0f2d9   923 db	80 */
0x0000f2da, 0x00000043, /* 00000043 //C 0f2da   923 db	67 */
0x0000f2db, 0x00000020, /* 00000020 //C 0f2db   923 db	32 */
0x0000f2dc, 0x00000000, /* 00000000 //C 0f2dc   923 db */
0x0000f2dd, 0x0118000e, /* 0118000e //C 0f2dd   925 cmp	r1,14 */
0x0000f2de, 0x21f2f2e6, /* 21f2f2e6 //C 0f2de   926 jnz	prn_no14 */
0x0000f2df, 0x0102f2e2, /* 0102f2e2 //C 0f2df   927 mvzl	r0,prn_LR */
0x0000f2e0, 0x0400f6a1, /* 0400f6a1 //C 0f2e0   928 call	prints */
0x0000f2e1, 0x01f2f2ff, /* 01f2f2ff //C 0f2e1   929 jmp	prn_ret */
0x0000f2e2, 0x0000004c, /* 0000004c //C 0f2e2   930 db	76 */
0x0000f2e3, 0x00000052, /* 00000052 //C 0f2e3   930 db	82 */
0x0000f2e4, 0x00000020, /* 00000020 //C 0f2e4   930 db	32 */
0x0000f2e5, 0x00000000, /* 00000000 //C 0f2e5   930 db */
0x0000f2e6, 0x0118000d, /* 0118000d //C 0f2e6   932 cmp	r1,13 */
0x0000f2e7, 0x21f2f2ef, /* 21f2f2ef //C 0f2e7   933 jnz	prn_no13 */
0x0000f2e8, 0x0102f2eb, /* 0102f2eb //C 0f2e8   934 mvzl	r0,prn_SP */
0x0000f2e9, 0x0400f6a1, /* 0400f6a1 //C 0f2e9   935 call	prints */
0x0000f2ea, 0x01f2f2ff, /* 01f2f2ff //C 0f2ea   936 jmp	prn_ret */
0x0000f2eb, 0x00000053, /* 00000053 //C 0f2eb   937 db	83 */
0x0000f2ec, 0x00000050, /* 00000050 //C 0f2ec   937 db	80 */
0x0000f2ed, 0x00000020, /* 00000020 //C 0f2ed   937 db	32 */
0x0000f2ee, 0x00000000, /* 00000000 //C 0f2ee   937 db */
0x0000f2ef, 0x01020052, /* 01020052 //C 0f2ef   939 mvzl	r0,'R' */
0x0000f2f0, 0x0400f696, /* 0400f696 //C 0f2f0   940 call	putchar */
0x0000f2f1, 0x01180009, /* 01180009 //C 0f2f1   941 cmp	r1,9 */
0x0000f2f2, 0x91f2f2f9, /* 91f2f2f9 //C 0f2f2   942 HI jmp	prn_1015 */
0x0000f2f3, 0x00000100, /* 00000100 //C 0f2f3   944 mov	r0,r1 */
0x0000f2f4, 0x01040030, /* 01040030 //C 0f2f4   945 add	r0,'0' */
0x0000f2f5, 0x0400f696, /* 0400f696 //C 0f2f5   946 call	putchar */
0x0000f2f6, 0x01020020, /* 01020020 //C 0f2f6   947 mvzl	r0,32 */
0x0000f2f7, 0x0400f696, /* 0400f696 //C 0f2f7   948 call	putchar */
0x0000f2f8, 0x01f2f2ff, /* 01f2f2ff //C 0f2f8   949 jmp	prn_ret */
0x0000f2f9, 0x01020031, /* 01020031 //C 0f2f9   951 mvzl	r0,'1' */
0x0000f2fa, 0x0400f696, /* 0400f696 //C 0f2fa   952 call	putchar */
0x0000f2fb, 0x00000100, /* 00000100 //C 0f2fb   953 mov	r0,r1 */
0x0000f2fc, 0x0106000a, /* 0106000a //C 0f2fc   954 sub	r0,10 */
0x0000f2fd, 0x01040030, /* 01040030 //C 0f2fd   955 add	r0,'0' */
0x0000f2fe, 0x0400f696, /* 0400f696 //C 0f2fe   956 call	putchar */
0x0000f2ff, 0x0f1d0000, /* 0f1d0000 //C 0f2ff   958 pop	r1 */
0x0000f300, 0x0ffd0000, /* 0ffd0000 //C 0f300   959 pop	pc */
0x0000f301, 0x0ded0000, /* 0ded0000 //C 0f301   964 push	lr */
0x0000f302, 0x0d1d0000, /* 0d1d0000 //C 0f302   965 push	r1 */
0x0000f303, 0x01080010, /* 01080010 //C 0f303   966 cmp	r0,16 */
0x0000f304, 0x91f2f309, /* 91f2f309 //C 0f304   967 HI jmp	prv_ret */
0x0000f305, 0x0112f890, /* 0112f890 //C 0f305   968 mvzl	r1,reg0 */
0x0000f306, 0x0a010000, /* 0a010000 //C 0f306   969 ld	r0,r1,r0 */
0x0000f307, 0x01120004, /* 01120004 //C 0f307   970 mvzl	r1,4 */
0x0000f308, 0x0400f6df, /* 0400f6df //C 0f308   971 call	print_vhex */
0x0000f309, 0x0f1d0000, /* 0f1d0000 //C 0f309   973 pop	r1 */
0x0000f30a, 0x0ffd0000, /* 0ffd0000 //C 0f30a   974 pop	pc */
0x0000f30b, 0x0ded0000, /* 0ded0000 //C 0f30b   981 push	lr */
0x0000f30c, 0x0dad0000, /* 0dad0000 //C 0f30c   982 push	r10 */
0x0000f30d, 0x0d0d0000, /* 0d0d0000 //C 0f30d   983 push	r0 */
0x0000f30e, 0x00000a00, /* 00000a00 //C 0f30e   984 mov	r0,r10 */
0x0000f30f, 0x0400f2c7, /* 0400f2c7 //C 0f30f   985 call	print_reg_name */
0x0000f310, 0x01020020, /* 01020020 //C 0f310   986 mvzl	r0,32 */
0x0000f311, 0x0400f696, /* 0400f696 //C 0f311   987 call	putchar */
0x0000f312, 0x00000a00, /* 00000a00 //C 0f312   988 mov	r0,r10 */
0x0000f313, 0x0400f301, /* 0400f301 //C 0f313   989 call	print_reg_value */
0x0000f314, 0x0102000a, /* 0102000a //C 0f314   990 mvzl	r0,LF */
0x0000f315, 0x0400f696, /* 0400f696 //C 0f315   991 call	putchar */
0x0000f316, 0x0f0d0000, /* 0f0d0000 //C 0f316   992 pop	r0 */
0x0000f317, 0x0fad0000, /* 0fad0000 //C 0f317   993 pop	r10 */
0x0000f318, 0x0ffd0000, /* 0ffd0000 //C 0f318   994 pop	pc */
0x0000f319, 0x0ded0000, /* 0ded0000 //C 0f319  1002 push	lr */
0x0000f31a, 0x0400f696, /* 0400f696 //C 0f31a  1003 call	putchar */
0x0000f31b, 0x001c0200, /* 001c0200 //C 0f31b  1004 test	r1,r2 */
0x0000f31c, 0x21020031, /* 21020031 //C 0f31c  1005 NZ mvzl r0,'1' */
0x0000f31d, 0x11020030, /* 11020030 //C 0f31d  1006 Z  mvzl r0,'0' */
0x0000f31e, 0x0400f696, /* 0400f696 //C 0f31e  1007 call	putchar */
0x0000f31f, 0x00000300, /* 00000300 //C 0f31f  1008 mov	r0,r3 */
0x0000f320, 0x0400f696, /* 0400f696 //C 0f320  1009 call	putchar */
0x0000f321, 0x0ffd0000, /* 0ffd0000 //C 0f321  1010 pop	pc */
0x0000f322, 0x0ded0000, /* 0ded0000 //C 0f322  1015 push	lr */
0x0000f323, 0x0700f88e, /* 0700f88e //C 0f323  1016 ld	r0,called */
0x0000f324, 0x020b0000, /* 020b0000 //C 0f324  1017 sz	r0 */
0x0000f325, 0x11f2f32e, /* 11f2f32e //C 0f325  1018 jz	r_not_called */
0x0000f326, 0x0102f34b, /* 0102f34b //C 0f326  1020 mvzl	r0,msg_r_called */
0x0000f327, 0x0400f6a1, /* 0400f6a1 //C 0f327  1021 call	prints */
0x0000f328, 0x0700f89f, /* 0700f89f //C 0f328  1022 ld	r0,reg15 */
0x0000f329, 0x01120004, /* 01120004 //C 0f329  1023 mvzl	r1,4 */
0x0000f32a, 0x0400f6df, /* 0400f6df //C 0f32a  1024 call	print_vhex */
0x0000f32b, 0x0102000a, /* 0102000a //C 0f32b  1025 mvzl	r0,LF */
0x0000f32c, 0x0400f696, /* 0400f696 //C 0f32c  1026 call	putchar */
0x0000f32d, 0x01f2f330, /* 01f2f330 //C 0f32d  1027 jmp	r_start */
0x0000f32e, 0x0102f361, /* 0102f361 //C 0f32e  1029 mvzl	r0,msg_r_notcalled */
0x0000f32f, 0x0400f6a1, /* 0400f6a1 //C 0f32f  1030 call	prints */
0x0000f330, 0x01a20000, /* 01a20000 //C 0f330  1032 mvzl	r10,0 */
0x0000f331, 0x0400f30b, /* 0400f30b //C 0f331  1034 call	print_reg_name_value */
0x0000f332, 0x01a40001, /* 01a40001 //C 0f332  1035 add	r10,1 */
0x0000f333, 0x01a80011, /* 01a80011 //C 0f333  1036 cmp	r10,17 */
0x0000f334, 0x21f2f331, /* 21f2f331 //C 0f334  1037 jnz	r_cyc */
0x0000f335, 0x0710f8a0, /* 0710f8a0 //C 0f335  1039 ld	r1,regf */
0x0000f336, 0x01320020, /* 01320020 //C 0f336  1040 mvzl	r3,32 */
0x0000f337, 0x01020055, /* 01020055 //C 0f337  1041 mvzl	r0,'U' */
0x0000f338, 0x01220020, /* 01220020 //C 0f338  1042 mvzl	r2,0x20 */
0x0000f339, 0x0400f319, /* 0400f319 //C 0f339  1043 call	print_flag */
0x0000f33a, 0x01020050, /* 01020050 //C 0f33a  1044 mvzl	r0,'P' */
0x0000f33b, 0x01220010, /* 01220010 //C 0f33b  1045 mvzl	r2,0x10 */
0x0000f33c, 0x0400f319, /* 0400f319 //C 0f33c  1046 call	print_flag */
0x0000f33d, 0x0102004f, /* 0102004f //C 0f33d  1047 mvzl	r0,'O' */
0x0000f33e, 0x01220008, /* 01220008 //C 0f33e  1048 mvzl	r2,8 */
0x0000f33f, 0x0400f319, /* 0400f319 //C 0f33f  1049 call	print_flag */
0x0000f340, 0x0102005a, /* 0102005a //C 0f340  1050 mvzl	r0,'Z' */
0x0000f341, 0x01220004, /* 01220004 //C 0f341  1051 mvzl	r2,4 */
0x0000f342, 0x0400f319, /* 0400f319 //C 0f342  1052 call	print_flag */
0x0000f343, 0x01020043, /* 01020043 //C 0f343  1053 mvzl	r0,'C' */
0x0000f344, 0x01220002, /* 01220002 //C 0f344  1054 mvzl	r2,2 */
0x0000f345, 0x0400f319, /* 0400f319 //C 0f345  1055 call	print_flag */
0x0000f346, 0x01020053, /* 01020053 //C 0f346  1056 mvzl	r0,'S' */
0x0000f347, 0x01220001, /* 01220001 //C 0f347  1057 mvzl	r2,1 */
0x0000f348, 0x0132000a, /* 0132000a //C 0f348  1058 mvzl	r3,LF */
0x0000f349, 0x0400f319, /* 0400f319 //C 0f349  1059 call	print_flag */
0x0000f34a, 0x0ffd0000, /* 0ffd0000 //C 0f34a  1060 pop	pc */
0x0000f34b, 0x0000004d, /* 0000004d //C 0f34b  1062 db	77 */
0x0000f34c, 0x0000006f, /* 0000006f //C 0f34c  1062 db	111 */
0x0000f34d, 0x0000006e, /* 0000006e //C 0f34d  1062 db	110 */
0x0000f34e, 0x00000069, /* 00000069 //C 0f34e  1062 db	105 */
0x0000f34f, 0x00000074, /* 00000074 //C 0f34f  1062 db	116 */
0x0000f350, 0x0000006f, /* 0000006f //C 0f350  1062 db	111 */
0x0000f351, 0x00000072, /* 00000072 //C 0f351  1062 db	114 */
0x0000f352, 0x00000020, /* 00000020 //C 0f352  1062 db	32 */
0x0000f353, 0x00000063, /* 00000063 //C 0f353  1062 db	99 */
0x0000f354, 0x00000061, /* 00000061 //C 0f354  1062 db	97 */
0x0000f355, 0x0000006c, /* 0000006c //C 0f355  1062 db	108 */
0x0000f356, 0x0000006c, /* 0000006c //C 0f356  1062 db	108 */
0x0000f357, 0x00000065, /* 00000065 //C 0f357  1062 db	101 */
0x0000f358, 0x00000064, /* 00000064 //C 0f358  1062 db	100 */
0x0000f359, 0x00000020, /* 00000020 //C 0f359  1062 db	32 */
0x0000f35a, 0x00000066, /* 00000066 //C 0f35a  1062 db	102 */
0x0000f35b, 0x00000072, /* 00000072 //C 0f35b  1062 db	114 */
0x0000f35c, 0x0000006f, /* 0000006f //C 0f35c  1062 db	111 */
0x0000f35d, 0x0000006d, /* 0000006d //C 0f35d  1062 db	109 */
0x0000f35e, 0x0000003a, /* 0000003a //C 0f35e  1062 db	58 */
0x0000f35f, 0x00000020, /* 00000020 //C 0f35f  1062 db	32 */
0x0000f360, 0x00000000, /* 00000000 //C 0f360  1062 db */
0x0000f361, 0x0000004d, /* 0000004d //C 0f361  1063 db	77 */
0x0000f362, 0x0000006f, /* 0000006f //C 0f362  1063 db	111 */
0x0000f363, 0x0000006e, /* 0000006e //C 0f363  1063 db	110 */
0x0000f364, 0x00000069, /* 00000069 //C 0f364  1063 db	105 */
0x0000f365, 0x00000074, /* 00000074 //C 0f365  1063 db	116 */
0x0000f366, 0x0000006f, /* 0000006f //C 0f366  1063 db	111 */
0x0000f367, 0x00000072, /* 00000072 //C 0f367  1063 db	114 */
0x0000f368, 0x00000020, /* 00000020 //C 0f368  1063 db	32 */
0x0000f369, 0x0000006e, /* 0000006e //C 0f369  1063 db	110 */
0x0000f36a, 0x0000006f, /* 0000006f //C 0f36a  1063 db	111 */
0x0000f36b, 0x00000074, /* 00000074 //C 0f36b  1063 db	116 */
0x0000f36c, 0x00000020, /* 00000020 //C 0f36c  1063 db	32 */
0x0000f36d, 0x00000063, /* 00000063 //C 0f36d  1063 db	99 */
0x0000f36e, 0x00000061, /* 00000061 //C 0f36e  1063 db	97 */
0x0000f36f, 0x0000006c, /* 0000006c //C 0f36f  1063 db	108 */
0x0000f370, 0x0000006c, /* 0000006c //C 0f370  1063 db	108 */
0x0000f371, 0x00000065, /* 00000065 //C 0f371  1063 db	101 */
0x0000f372, 0x00000064, /* 00000064 //C 0f372  1063 db	100 */
0x0000f373, 0x00000020, /* 00000020 //C 0f373  1063 db	32 */
0x0000f374, 0x00000062, /* 00000062 //C 0f374  1063 db	98 */
0x0000f375, 0x00000079, /* 00000079 //C 0f375  1063 db	121 */
0x0000f376, 0x00000020, /* 00000020 //C 0f376  1063 db	32 */
0x0000f377, 0x00000075, /* 00000075 //C 0f377  1063 db	117 */
0x0000f378, 0x00000073, /* 00000073 //C 0f378  1063 db	115 */
0x0000f379, 0x00000065, /* 00000065 //C 0f379  1063 db	101 */
0x0000f37a, 0x00000072, /* 00000072 //C 0f37a  1063 db	114 */
0x0000f37b, 0x0000000a, /* 0000000a //C 0f37b  1063 db	10 */
0x0000f37c, 0x00000000, /* 00000000 //C 0f37c  1063 db */
0x0000f37d, 0x0ded0000, /* 0ded0000 //C 0f37d  1068 push	lr */
0x0000f37e, 0x07a0f88f, /* 07a0f88f //C 0f37e  1069 ld	r10,nuof_reg	; Reg num is in R10 */
0x0000f37f, 0x01a80010, /* 01a80010 //C 0f37f  1070 cmp	r10,16 */
0x0000f380, 0xa1f2f395, /* a1f2f395 //C 0f380  1071 LS jmp	rx_nr_ok */
0x0000f381, 0x0102f384, /* 0102f384 //C 0f381  1072 mvzl	r0,rx_err_nr */
0x0000f382, 0x0400f6d8, /* 0400f6d8 //C 0f382  1073 call	printsnl */
0x0000f383, 0x01f2f3b1, /* 01f2f3b1 //C 0f383  1074 jmp	rx_ret */
0x0000f384, 0x0000004e, /* 0000004e //C 0f384  1076 db	78 */
0x0000f385, 0x0000006f, /* 0000006f //C 0f385  1076 db	111 */
0x0000f386, 0x00000020, /* 00000020 //C 0f386  1076 db	32 */
0x0000f387, 0x00000073, /* 00000073 //C 0f387  1076 db	115 */
0x0000f388, 0x00000075, /* 00000075 //C 0f388  1076 db	117 */
0x0000f389, 0x00000063, /* 00000063 //C 0f389  1076 db	99 */
0x0000f38a, 0x00000068, /* 00000068 //C 0f38a  1076 db	104 */
0x0000f38b, 0x00000020, /* 00000020 //C 0f38b  1076 db	32 */
0x0000f38c, 0x00000072, /* 00000072 //C 0f38c  1076 db	114 */
0x0000f38d, 0x00000065, /* 00000065 //C 0f38d  1076 db	101 */
0x0000f38e, 0x00000067, /* 00000067 //C 0f38e  1076 db	103 */
0x0000f38f, 0x00000069, /* 00000069 //C 0f38f  1076 db	105 */
0x0000f390, 0x00000073, /* 00000073 //C 0f390  1076 db	115 */
0x0000f391, 0x00000074, /* 00000074 //C 0f391  1076 db	116 */
0x0000f392, 0x00000065, /* 00000065 //C 0f392  1076 db	101 */
0x0000f393, 0x00000072, /* 00000072 //C 0f393  1076 db	114 */
0x0000f394, 0x00000000, /* 00000000 //C 0f394  1076 db */
0x0000f395, 0x0122f888, /* 0122f888 //C 0f395  1078 mvzl	r2,words */
0x0000f396, 0x0e420001, /* 0e420001 //C 0f396  1079 ld	r4,r2,1		; get aof first parameter */
0x0000f397, 0x024b0000, /* 024b0000 //C 0f397  1080 sz	r4		; is it NULL? */
0x0000f398, 0x11f2f3b0, /* 11f2f3b0 //C 0f398  1081 jz	rx_print */
0x0000f399, 0x00000400, /* 00000400 //C 0f399  1082 mov	r0,r4 */
0x0000f39a, 0x0400f554, /* 0400f554 //C 0f39a  1083 call	htoi */
0x0000f39b, 0x00500100, /* 00500100 //C 0f39b  1084 mov	r5,r1		; Value is in R5 */
0x0000f39c, 0x31f2f3ac, /* 31f2f3ac //C 0f39c  1085 C1 jmp	rx_val_ok */
0x0000f39d, 0x0102f3a0, /* 0102f3a0 //C 0f39d  1086 mvzl	r0,rx_err_val */
0x0000f39e, 0x0400f6d8, /* 0400f6d8 //C 0f39e  1087 call	printsnl */
0x0000f39f, 0x01f2f3b1, /* 01f2f3b1 //C 0f39f  1088 jmp	rx_ret */
0x0000f3a0, 0x00000056, /* 00000056 //C 0f3a0  1090 db	86 */
0x0000f3a1, 0x00000061, /* 00000061 //C 0f3a1  1090 db	97 */
0x0000f3a2, 0x0000006c, /* 0000006c //C 0f3a2  1090 db	108 */
0x0000f3a3, 0x00000075, /* 00000075 //C 0f3a3  1090 db	117 */
0x0000f3a4, 0x00000065, /* 00000065 //C 0f3a4  1090 db	101 */
0x0000f3a5, 0x00000020, /* 00000020 //C 0f3a5  1090 db	32 */
0x0000f3a6, 0x00000065, /* 00000065 //C 0f3a6  1090 db	101 */
0x0000f3a7, 0x00000072, /* 00000072 //C 0f3a7  1090 db	114 */
0x0000f3a8, 0x00000072, /* 00000072 //C 0f3a8  1090 db	114 */
0x0000f3a9, 0x0000006f, /* 0000006f //C 0f3a9  1090 db	111 */
0x0000f3aa, 0x00000072, /* 00000072 //C 0f3aa  1090 db	114 */
0x0000f3ab, 0x00000000, /* 00000000 //C 0f3ab  1090 db */
0x0000f3ac, 0x01a80010, /* 01a80010 //C 0f3ac  1092 cmp	r10,16		; Flag reg? */
0x0000f3ad, 0x115f003f, /* 115f003f //C 0f3ad  1093 EQ and	r5,0x3f */
0x0000f3ae, 0x0102f890, /* 0102f890 //C 0f3ae  1094 mvzl	r0,reg0 */
0x0000f3af, 0x08500a00, /* 08500a00 //C 0f3af  1095 st	r5,r0,r10 */
0x0000f3b0, 0x0400f30b, /* 0400f30b //C 0f3b0  1097 call	print_reg_name_value */
0x0000f3b1, 0x0ffd0000, /* 0ffd0000 //C 0f3b1  1099 pop	pc */
0x0000f3b2, 0x0102000d, /* 0102000d //C 0f3b2  1105 mvzl	r0,13 */
0x0000f3b3, 0x0600f88f, /* 0600f88f //C 0f3b3  1106 st	r0,nuof_reg */
0x0000f3b4, 0x01f2f37d, /* 01f2f37d //C 0f3b4  1107 jmp	cmd_rx */
0x0000f3b5, 0x0102000e, /* 0102000e //C 0f3b5  1112 mvzl	r0,14 */
0x0000f3b6, 0x0600f88f, /* 0600f88f //C 0f3b6  1113 st	r0,nuof_reg */
0x0000f3b7, 0x01f2f37d, /* 01f2f37d //C 0f3b7  1114 jmp	cmd_rx */
0x0000f3b8, 0x0102000f, /* 0102000f //C 0f3b8  1119 mvzl	r0,15 */
0x0000f3b9, 0x0600f88f, /* 0600f88f //C 0f3b9  1120 st	r0,nuof_reg */
0x0000f3ba, 0x01f2f37d, /* 01f2f37d //C 0f3ba  1121 jmp	cmd_rx */
0x0000f3bb, 0x01020010, /* 01020010 //C 0f3bb  1126 mvzl	r0,16 */
0x0000f3bc, 0x0600f88f, /* 0600f88f //C 0f3bc  1127 st	r0,nuof_reg */
0x0000f3bd, 0x01f2f37d, /* 01f2f37d //C 0f3bd  1128 jmp	cmd_rx */
0x0000f3be, 0x0ded0000, /* 0ded0000 //C 0f3be  1133 push	lr */
0x0000f3bf, 0x06020100, /* 06020100 //C 0f3bf  1134 rds	r0,SVER */
0x0000f3c0, 0x0611c002, /* 0611c002 //C 0f3c0  1135 getbz	r1,r0,2 */
0x0000f3c1, 0x0621c001, /* 0621c001 //C 0f3c1  1136 getbz	r2,r0,1 */
0x0000f3c2, 0x0631c000, /* 0631c000 //C 0f3c2  1137 getbz	r3,r0,0 */
0x0000f3c3, 0x06420200, /* 06420200 //C 0f3c3  1138 rds	r4,SFEAT1 */
0x0000f3c4, 0x06520300, /* 06520300 //C 0f3c4  1139 rds	r5,SFEAT2 */
0x0000f3c5, 0xf400f817, /* f400f817 //C 0f3c5  1140 ces	pesf */
0x0000f3c6, 0x00000063, /* 00000063 //C 0f3c6  1141 db	99 */
0x0000f3c7, 0x00000070, /* 00000070 //C 0f3c7  1141 db	112 */
0x0000f3c8, 0x00000075, /* 00000075 //C 0f3c8  1141 db	117 */
0x0000f3c9, 0x0000003a, /* 0000003a //C 0f3c9  1141 db	58 */
0x0000f3ca, 0x00000020, /* 00000020 //C 0f3ca  1141 db	32 */
0x0000f3cb, 0x00000025, /* 00000025 //C 0f3cb  1141 db	37 */
0x0000f3cc, 0x00000064, /* 00000064 //C 0f3cc  1141 db	100 */
0x0000f3cd, 0x0000002e, /* 0000002e //C 0f3cd  1141 db	46 */
0x0000f3ce, 0x00000025, /* 00000025 //C 0f3ce  1141 db	37 */
0x0000f3cf, 0x00000064, /* 00000064 //C 0f3cf  1141 db	100 */
0x0000f3d0, 0x0000002e, /* 0000002e //C 0f3d0  1141 db	46 */
0x0000f3d1, 0x00000025, /* 00000025 //C 0f3d1  1141 db	37 */
0x0000f3d2, 0x00000064, /* 00000064 //C 0f3d2  1141 db	100 */
0x0000f3d3, 0x00000020, /* 00000020 //C 0f3d3  1141 db	32 */
0x0000f3d4, 0x00000066, /* 00000066 //C 0f3d4  1141 db	102 */
0x0000f3d5, 0x00000065, /* 00000065 //C 0f3d5  1141 db	101 */
0x0000f3d6, 0x00000061, /* 00000061 //C 0f3d6  1141 db	97 */
0x0000f3d7, 0x00000074, /* 00000074 //C 0f3d7  1141 db	116 */
0x0000f3d8, 0x00000031, /* 00000031 //C 0f3d8  1141 db	49 */
0x0000f3d9, 0x0000003a, /* 0000003a //C 0f3d9  1141 db	58 */
0x0000f3da, 0x00000020, /* 00000020 //C 0f3da  1141 db	32 */
0x0000f3db, 0x00000025, /* 00000025 //C 0f3db  1141 db	37 */
0x0000f3dc, 0x00000078, /* 00000078 //C 0f3dc  1141 db	120 */
0x0000f3dd, 0x00000020, /* 00000020 //C 0f3dd  1141 db	32 */
0x0000f3de, 0x00000066, /* 00000066 //C 0f3de  1141 db	102 */
0x0000f3df, 0x00000065, /* 00000065 //C 0f3df  1141 db	101 */
0x0000f3e0, 0x00000061, /* 00000061 //C 0f3e0  1141 db	97 */
0x0000f3e1, 0x00000074, /* 00000074 //C 0f3e1  1141 db	116 */
0x0000f3e2, 0x00000032, /* 00000032 //C 0f3e2  1141 db	50 */
0x0000f3e3, 0x0000003a, /* 0000003a //C 0f3e3  1141 db	58 */
0x0000f3e4, 0x00000020, /* 00000020 //C 0f3e4  1141 db	32 */
0x0000f3e5, 0x00000025, /* 00000025 //C 0f3e5  1141 db	37 */
0x0000f3e6, 0x00000078, /* 00000078 //C 0f3e6  1141 db	120 */
0x0000f3e7, 0x0000000a, /* 0000000a //C 0f3e7  1141 db	10 */
0x0000f3e8, 0x00000000, /* 00000000 //C 0f3e8  1141 db */
0x0000f3e9, 0x0ffd0000, /* 0ffd0000 //C 0f3e9  1142 pop	pc */
0x0000f3ea, 0x0ded0000, /* 0ded0000 //C 0f3ea  1147 push	lr */
0x0000f3eb, 0x01020040, /* 01020040 //C 0f3eb  1148 mvzl	r0,'@' */
0x0000f3ec, 0x0600ffff, /* 0600ffff //C 0f3ec  1149 st	r0,SIMIF */
0x0000f3ed, 0x01020073, /* 01020073 //C 0f3ed  1150 mvzl	r0,'s' */
0x0000f3ee, 0x0600ffff, /* 0600ffff //C 0f3ee  1151 st	r0,SIMIF */
0x0000f3ef, 0x0ffd0000, /* 0ffd0000 //C 0f3ef  1152 pop	pc */
0x0000f3f0, 0x0ded0000, /* 0ded0000 //C 0f3f0  1162 push	lr */
0x0000f3f1, 0x0d4d0000, /* 0d4d0000 //C 0f3f1  1163 push	r4 */
0x0000f3f2, 0x021b0000, /* 021b0000 //C 0f3f2  1165 sz	r1 */
0x0000f3f3, 0x21f2f3f7, /* 21f2f3f7 //C 0f3f3  1166 NZ jmp	div_dok */
0x0000f3f4, 0x00200000, /* 00200000 //C 0f3f4  1167 mov	r2,r0		; div by zero */
0x0000f3f5, 0x01320000, /* 01320000 //C 0f3f5  1168 mvzl	r3,0 */
0x0000f3f6, 0x01f2f408, /* 01f2f408 //C 0f3f6  1169 jmp	div_ret */
0x0000f3f7, 0x01220000, /* 01220000 //C 0f3f7  1171 mvzl	r2,0		; Q= 0 */
0x0000f3f8, 0x01320000, /* 01320000 //C 0f3f8  1172 mvzl	r3,0		; R= 0 */
0x0000f3f9, 0x01418000, /* 01418000 //C 0f3f9  1173 mvh	r4,0x80000000	; m= 1<<31 */
0x0000f3fa, 0x01400000, /* 01400000 //C 0f3fa  1174 mvl	r4,0x80000000 */
0x0000f3fb, 0x024b0000, /* 024b0000 //C 0f3fb  1176 sz	r4 */
0x0000f3fc, 0x11f2f408, /* 11f2f408 //C 0f3fc  1177 Z jmp	div_ret */
0x0000f3fd, 0x02380000, /* 02380000 //C 0f3fd  1178 shl	r3		; r<<= 1 */
0x0000f3fe, 0x000c0400, /* 000c0400 //C 0f3fe  1179 test	r0,r4		; if (n&m) */
0x0000f3ff, 0x213d0001, /* 213d0001 //C 0f3ff  1180 NZ or	r3,1		; r|= 1 */
0x0000f400, 0x00380100, /* 00380100 //C 0f400  1181 cmp	r3,r1		; if (r>=d) */
0x0000f401, 0x41f2f406, /* 41f2f406 //C 0f401  1182 LO jmp	div_cyc_next */
0x0000f402, 0x00360100, /* 00360100 //C 0f402  1183 sub	r3,r1		;r-= d */
0x0000f403, 0x002d0400, /* 002d0400 //C 0f403  1184 or	r2,r4		;q|= m */
0x0000f404, 0x01f2f406, /* 01f2f406 //C 0f404  1185 jmp	div_cyc_next */
0x0000f405, 0x01f2f3fb, /* 01f2f3fb //C 0f405  1186 jmp	div_cyc */
0x0000f406, 0x02490000, /* 02490000 //C 0f406  1188 shr	r4		; m>>= 1 */
0x0000f407, 0x01f2f3fb, /* 01f2f3fb //C 0f407  1189 jmp	div_cyc */
0x0000f408, 0x0f4d0000, /* 0f4d0000 //C 0f408  1191 pop	r4 */
0x0000f409, 0x0ffd0000, /* 0ffd0000 //C 0f409  1192 pop	pc */
0x0000f40a, 0x0ded0000, /* 0ded0000 //C 0f40a  1199 push	lr */
0x0000f40b, 0x0d1d0000, /* 0d1d0000 //C 0f40b  1200 push	r1 */
0x0000f40c, 0x0d2d0000, /* 0d2d0000 //C 0f40c  1201 push	r2 */
0x0000f40d, 0x0108e0ff, /* 0108e0ff //C 0f40d  1202 cmp	r0,99999999 */
0x0000f40e, 0x91f2f41d, /* 91f2f41d //C 0f40e  1203 UGT jmp	itobcd_bad */
0x0000f40f, 0x0400f5a0, /* 0400f5a0 //C 0f40f  1204 call	utoa */
0x0000f410, 0x01020000, /* 01020000 //C 0f410  1205 mvzl	r0,0 */
0x0000f411, 0x0112f5d8, /* 0112f5d8 //C 0f411  1206 mvzl	r1,itoa_buffer */
0x0000f412, 0x0e210000, /* 0e210000 //C 0f412  1208 ld	r2,r1 */
0x0000f413, 0x022b0000, /* 022b0000 //C 0f413  1209 sz	r2 */
0x0000f414, 0x11f2f41e, /* 11f2f41e //C 0f414  1210 jz	itobcd_ret */
0x0000f415, 0x01260030, /* 01260030 //C 0f415  1211 sub	r2,'0' */
0x0000f416, 0x02080000, /* 02080000 //C 0f416  1212 shl	r0 */
0x0000f417, 0x02080000, /* 02080000 //C 0f417  1213 shl	r0 */
0x0000f418, 0x02080000, /* 02080000 //C 0f418  1214 shl	r0 */
0x0000f419, 0x02080000, /* 02080000 //C 0f419  1215 shl	r0 */
0x0000f41a, 0x000d0200, /* 000d0200 //C 0f41a  1216 or	r0,r2 */
0x0000f41b, 0x01140001, /* 01140001 //C 0f41b  1217 inc	r1 */
0x0000f41c, 0x01f2f412, /* 01f2f412 //C 0f41c  1218 jmp	itobcd_cyc */
0x0000f41d, 0x01020000, /* 01020000 //C 0f41d  1220 mvzl	r0,0 */
0x0000f41e, 0x0f2d0000, /* 0f2d0000 //C 0f41e  1222 pop	r2 */
0x0000f41f, 0x0f1d0000, /* 0f1d0000 //C 0f41f  1223 pop	r1 */
0x0000f420, 0x0ffd0000, /* 0ffd0000 //C 0f420  1224 pop	pc */
0x0000f421, 0x01420000, /* 01420000 //C 0f421  1230 mvzl	r4,0 */
0x0000f422, 0x0108007f, /* 0108007f //C 0f422  1231 cmp	r0,0x7f */
0x0000f423, 0x90f00e00, /* 90f00e00 //C 0f423  1232 UGT ret */
0x0000f424, 0x0d0d0000, /* 0d0d0000 //C 0f424  1234 push	r0 */
0x0000f425, 0x0d1d0000, /* 0d1d0000 //C 0f425  1235 push	r1 */
0x0000f426, 0x02090000, /* 02090000 //C 0f426  1237 shr	r0 */
0x0000f427, 0x02090000, /* 02090000 //C 0f427  1238 shr	r0 */
0x0000f428, 0x0112fb05, /* 0112fb05 //C 0f428  1239 mvzl	r1,ascii2seg_table */
0x0000f429, 0x0a400100, /* 0a400100 //C 0f429  1240 ld	r4,r0,r1 */
0x0000f42a, 0x0f1d0000, /* 0f1d0000 //C 0f42a  1241 pop	r1 */
0x0000f42b, 0x0f0d0000, /* 0f0d0000 //C 0f42b  1242 pop	r0 */
0x0000f42c, 0x06414400, /* 06414400 //C 0f42c  1243 getbz	r4,r4,r0 */
0x0000f42d, 0x00f00e00, /* 00f00e00 //C 0f42d  1244 ret */
0x0000f42e, 0x0d0d0000, /* 0d0d0000 //C 0f42e  1254 push	r0 */
0x0000f42f, 0x0d1d0000, /* 0d1d0000 //C 0f42f  1255 push	r1 */
0x0000f430, 0x0d2d0000, /* 0d2d0000 //C 0f430  1256 push	r2 */
0x0000f431, 0x0d3d0000, /* 0d3d0000 //C 0f431  1257 push	r3 */
0x0000f432, 0x0d4d0000, /* 0d4d0000 //C 0f432  1258 push	r4 */
0x0000f433, 0x020b0000, /* 020b0000 //C 0f433  1260 sz	r0		; check pointers */
0x0000f434, 0x11f2f447, /* 11f2f447 //C 0f434  1261 jz	sup_ret */
0x0000f435, 0x021b0000, /* 021b0000 //C 0f435  1262 sz	r1 */
0x0000f436, 0x11f2f447, /* 11f2f447 //C 0f436  1263 jz	sup_ret */
0x0000f437, 0x01220000, /* 01220000 //C 0f437  1265 mvzl	r2,0		; byte index in input */
0x0000f438, 0x0e300000, /* 0e300000 //C 0f438  1266 ld	r3,r0		; pick next word */
0x0000f439, 0x023b0000, /* 023b0000 //C 0f439  1267 sz	r3		; is it EOS? */
0x0000f43a, 0x11f2f445, /* 11f2f445 //C 0f43a  1268 jz	sup_fin */
0x0000f43b, 0x06414302, /* 06414302 //C 0f43b  1270 getbz	r4,r3,r2	; pick byte */
0x0000f43c, 0x024b0000, /* 024b0000 //C 0f43c  1271 sz	r4		; check byte */
0x0000f43d, 0x11f2f443, /* 11f2f443 //C 0f43d  1272 jz	sup_next_word */
0x0000f43e, 0x0c410000, /* 0c410000 //C 0f43e  1273 st	r4,r1		; produce output */
0x0000f43f, 0x01140001, /* 01140001 //C 0f43f  1274 inc	r1 */
0x0000f440, 0x01240001, /* 01240001 //C 0f440  1275 inc	r2		; advance byte index */
0x0000f441, 0x01280004, /* 01280004 //C 0f441  1276 cmp	r2,4 */
0x0000f442, 0x21f2f43b, /* 21f2f43b //C 0f442  1277 NE jmp	sup_next_char */
0x0000f443, 0x01040001, /* 01040001 //C 0f443  1279 inc	r0 */
0x0000f444, 0x01f2f437, /* 01f2f437 //C 0f444  1280 jmp	sup_cyc */
0x0000f445, 0x01320000, /* 01320000 //C 0f445  1282 mvzl	r3,0		; gen EOS in output */
0x0000f446, 0x0c310000, /* 0c310000 //C 0f446  1283 st	r3,r1 */
0x0000f447, 0x0f4d0000, /* 0f4d0000 //C 0f447  1285 pop	r4 */
0x0000f448, 0x0f3d0000, /* 0f3d0000 //C 0f448  1286 pop	r3 */
0x0000f449, 0x0f2d0000, /* 0f2d0000 //C 0f449  1287 pop	r2 */
0x0000f44a, 0x0f1d0000, /* 0f1d0000 //C 0f44a  1288 pop	r1 */
0x0000f44b, 0x0f0d0000, /* 0f0d0000 //C 0f44b  1289 pop	r0 */
0x0000f44c, 0x00f00e00, /* 00f00e00 //C 0f44c  1290 ret */
0x0000f44d, 0x0d0d0000, /* 0d0d0000 //C 0f44d  1297 push	r0 */
0x0000f44e, 0x0d1d0000, /* 0d1d0000 //C 0f44e  1298 push	r1 */
0x0000f44f, 0x0d2d0000, /* 0d2d0000 //C 0f44f  1299 push	r2 */
0x0000f450, 0x0d3d0000, /* 0d3d0000 //C 0f450  1300 push	r3 */
0x0000f451, 0x0d4d0000, /* 0d4d0000 //C 0f451  1301 push	r4 */
0x0000f452, 0x0d5d0000, /* 0d5d0000 //C 0f452  1302 push	r5 */
0x0000f453, 0x0d6d0000, /* 0d6d0000 //C 0f453  1303 push	r6 */
0x0000f454, 0x020b0000, /* 020b0000 //C 0f454  1305 sz	r0		; check pointers */
0x0000f455, 0x11f2f474, /* 11f2f474 //C 0f455  1306 jz	sp_ret */
0x0000f456, 0x021b0000, /* 021b0000 //C 0f456  1307 sz	r1 */
0x0000f457, 0x11f2f474, /* 11f2f474 //C 0f457  1308 jz	sp_ret */
0x0000f458, 0x01520000, /* 01520000 //C 0f458  1309 mvzl	r5,0		; output byte index */
0x0000f459, 0x01620000, /* 01620000 //C 0f459  1310 mvzl	r6,0		; output word */
0x0000f45a, 0x01220000, /* 01220000 //C 0f45a  1312 mvzl	r2,0		; byte index in input */
0x0000f45b, 0x0e300000, /* 0e300000 //C 0f45b  1313 ld	r3,r0		; pick next word */
0x0000f45c, 0x023b0000, /* 023b0000 //C 0f45c  1314 sz	r3		; is it EOS? */
0x0000f45d, 0x11f2f46e, /* 11f2f46e //C 0f45d  1315 jz	sp_fin */
0x0000f45e, 0x06414302, /* 06414302 //C 0f45e  1317 getbz	r4,r3,r2	; pick byte */
0x0000f45f, 0x024b0000, /* 024b0000 //C 0f45f  1318 sz	r4		; check byte */
0x0000f460, 0x11f2f46c, /* 11f2f46c //C 0f460  1319 jz	sp_next_word */
0x0000f461, 0x07610405, /* 07610405 //C 0f461  1321 putb	r6,r4,r5	; pack output word */
0x0000f462, 0x01540001, /* 01540001 //C 0f462  1322 inc	r5		; advance output byte index */
0x0000f463, 0x01580004, /* 01580004 //C 0f463  1323 cmp	r5,4		; is it full? */
0x0000f464, 0x21f2f469, /* 21f2f469 //C 0f464  1324 jnz	sp_not_full */
0x0000f465, 0x0c610000, /* 0c610000 //C 0f465  1325 st	r6,r1		; if yes, store word in mem */
0x0000f466, 0x01520000, /* 01520000 //C 0f466  1326 mvzl	r5,0		; and restart word */
0x0000f467, 0x01620000, /* 01620000 //C 0f467  1327 mvzl	r6,0 */
0x0000f468, 0x01140001, /* 01140001 //C 0f468  1328 inc	r1		; and advance outout pointer */
0x0000f469, 0x01240001, /* 01240001 //C 0f469  1330 inc	r2		; advance input byte index */
0x0000f46a, 0x01280004, /* 01280004 //C 0f46a  1331 cmp	r2,4 */
0x0000f46b, 0x21f2f45e, /* 21f2f45e //C 0f46b  1332 NE jmp	sp_next_char */
0x0000f46c, 0x01040001, /* 01040001 //C 0f46c  1334 inc	r0 */
0x0000f46d, 0x01f2f45a, /* 01f2f45a //C 0f46d  1335 jmp	sp_cyc */
0x0000f46e, 0x025b0000, /* 025b0000 //C 0f46e  1337 sz	r5 */
0x0000f46f, 0x11f2f472, /* 11f2f472 //C 0f46f  1338 jz	sp_word_flushed */
0x0000f470, 0x0c610000, /* 0c610000 //C 0f470  1340 st	r6,r1 */
0x0000f471, 0x01140001, /* 01140001 //C 0f471  1341 inc	r1 */
0x0000f472, 0x01320000, /* 01320000 //C 0f472  1343 mvzl	r3,0		; gen EOS in output */
0x0000f473, 0x0c310000, /* 0c310000 //C 0f473  1344 st	r3,r1 */
0x0000f474, 0x0f6d0000, /* 0f6d0000 //C 0f474  1346 pop	r6 */
0x0000f475, 0x0f5d0000, /* 0f5d0000 //C 0f475  1347 pop	r5 */
0x0000f476, 0x0f4d0000, /* 0f4d0000 //C 0f476  1348 pop	r4 */
0x0000f477, 0x0f3d0000, /* 0f3d0000 //C 0f477  1349 pop	r3 */
0x0000f478, 0x0f2d0000, /* 0f2d0000 //C 0f478  1350 pop	r2 */
0x0000f479, 0x0f1d0000, /* 0f1d0000 //C 0f479  1351 pop	r1 */
0x0000f47a, 0x0f0d0000, /* 0f0d0000 //C 0f47a  1352 pop	r0 */
0x0000f47b, 0x00f00e00, /* 00f00e00 //C 0f47b  1353 ret */
0x0000f47c, 0x0d3d0000, /* 0d3d0000 //C 0f47c  1363 push	r3 */
0x0000f47d, 0x0d4d0000, /* 0d4d0000 //C 0f47d  1364 push	r4 */
0x0000f47e, 0x01220000, /* 01220000 //C 0f47e  1366 mvzl	r2,0		; byte index re-start */
0x0000f47f, 0x0e310000, /* 0e310000 //C 0f47f  1367 ld	r3,r1		; get next word */
0x0000f480, 0x023b0000, /* 023b0000 //C 0f480  1368 sz	r3		; check for eof */
0x0000f481, 0x11f2f48e, /* 11f2f48e //C 0f481  1369 jz	strchr_no	; eof string found */
0x0000f482, 0x06414302, /* 06414302 //C 0f482  1371 getbz	r4,r3,r2	; pick a byte */
0x0000f483, 0x024b0000, /* 024b0000 //C 0f483  1372 sz	r4		; is it zero? */
0x0000f484, 0x11f2f48a, /* 11f2f48a //C 0f484  1373 jz	strchr_word	; if yes, pick next word */
0x0000f485, 0x00480000, /* 00480000 //C 0f485  1374 cmp	r4,r0		; compare */
0x0000f486, 0x11f2f48c, /* 11f2f48c //C 0f486  1375 jz	strchr_yes	; found it */
0x0000f487, 0x01240001, /* 01240001 //C 0f487  1377 inc	r2		; advance byte index */
0x0000f488, 0x01280004, /* 01280004 //C 0f488  1378 cmp	r2,4		; check byte overflow */
0x0000f489, 0x21f2f482, /* 21f2f482 //C 0f489  1379 jnz	strchr_go	; no, overflow, go on */
0x0000f48a, 0x011a0001, /* 011a0001 //C 0f48a  1381 plus	r1,1		; go to next char */
0x0000f48b, 0x01f2f47e, /* 01f2f47e //C 0f48b  1382 jmp	strchr_cyc */
0x0000f48c, 0x020c0000, /* 020c0000 //C 0f48c  1384 sec */
0x0000f48d, 0x01f2f490, /* 01f2f490 //C 0f48d  1385 jmp	strchr_ret */
0x0000f48e, 0x01120000, /* 01120000 //C 0f48e  1387 mvzl	r1,0 */
0x0000f48f, 0x020d0000, /* 020d0000 //C 0f48f  1388 clc */
0x0000f490, 0x0f4d0000, /* 0f4d0000 //C 0f490  1390 pop	r4 */
0x0000f491, 0x0f3d0000, /* 0f3d0000 //C 0f491  1391 pop	r3 */
0x0000f492, 0x00f00e00, /* 00f00e00 //C 0f492  1394 ret */
0x0000f493, 0x0ded0000, /* 0ded0000 //C 0f493  1405 push	lr		; Save used registers */
0x0000f494, 0x0d0d0000, /* 0d0d0000 //C 0f494  1406 push	r0		; and input parameters */
0x0000f495, 0x0d2d0000, /* 0d2d0000 //C 0f495  1408 push	r2 */
0x0000f496, 0x0d4d0000, /* 0d4d0000 //C 0f496  1409 push	r4 */
0x0000f497, 0x0d5d0000, /* 0d5d0000 //C 0f497  1410 push	r5 */
0x0000f498, 0x0d6d0000, /* 0d6d0000 //C 0f498  1411 push	r6 */
0x0000f499, 0x0d7d0000, /* 0d7d0000 //C 0f499  1412 push	r7		; byte idx in string 1 */
0x0000f49a, 0x0d8d0000, /* 0d8d0000 //C 0f49a  1413 push	r8		; byte idx in string 2 */
0x0000f49b, 0x01720000, /* 01720000 //C 0f49b  1414 mvzl	r7,0 */
0x0000f49c, 0x01820000, /* 01820000 //C 0f49c  1415 mvzl	r8,0 */
0x0000f49d, 0x0e200000, /* 0e200000 //C 0f49d  1417 ld	r2,r0		; Got one char from first str */
0x0000f49e, 0x022b0000, /* 022b0000 //C 0f49e  1418 sz	r2		; is it eos? */
0x0000f49f, 0x11f2f4ae, /* 11f2f4ae //C 0f49f  1419 jz	streq_pick2	; if yes, go on */
0x0000f4a0, 0x06214207, /* 06214207 //C 0f4a0  1420 getbz	r2,r2,r7	; pick one byte */
0x0000f4a1, 0x022b0000, /* 022b0000 //C 0f4a1  1421 sz	r2		; is it 0? */
0x0000f4a2, 0x21f2f4ae, /* 21f2f4ae //C 0f4a2  1422 jnz	streq_pick2	; if not, go on */
0x0000f4a3, 0x01740001, /* 01740001 //C 0f4a3  1423 inc	r7		; step to next byte */
0x0000f4a4, 0x01780004, /* 01780004 //C 0f4a4  1424 cmp	r7,4		; word is overflowed? */
0x0000f4a5, 0x11f2f4aa, /* 11f2f4aa //C 0f4a5  1425 jz	streq_p1ov */
0x0000f4a6, 0x0e200000, /* 0e200000 //C 0f4a6  1427 ld	r2,r0		; pick orig word, and */
0x0000f4a7, 0x06214207, /* 06214207 //C 0f4a7  1428 getbz	r2,r2,r7	; check next byte */
0x0000f4a8, 0x022b0000, /* 022b0000 //C 0f4a8  1429 sz	r2		; is it 0? */
0x0000f4a9, 0x21f2f4ae, /* 21f2f4ae //C 0f4a9  1430 jnz	streq_pick2	; if not, go on */
0x0000f4aa, 0x01040001, /* 01040001 //C 0f4aa  1432 inc	r0		; if yes, move pointer */
0x0000f4ab, 0x01720000, /* 01720000 //C 0f4ab  1433 mvzl	r7,0		; and reset byte counter */
0x0000f4ac, 0x0e200000, /* 0e200000 //C 0f4ac  1434 ld	r2,r0		; get first byte of next word */
0x0000f4ad, 0x06214207, /* 06214207 //C 0f4ad  1435 getbz	r2,r2,r7 */
0x0000f4ae, 0x0e610000, /* 0e610000 //C 0f4ae  1438 ld	r6,r1		; pick from second string */
0x0000f4af, 0x026b0000, /* 026b0000 //C 0f4af  1439 sz	r6		; is it eos? */
0x0000f4b0, 0x11f2f4bf, /* 11f2f4bf //C 0f4b0  1440 jz	streq_prep	; if yes, go to compare */
0x0000f4b1, 0x06614608, /* 06614608 //C 0f4b1  1441 getbz	r6,r6,r8	; pick a byte */
0x0000f4b2, 0x026b0000, /* 026b0000 //C 0f4b2  1442 sz	r6		; is it 0? */
0x0000f4b3, 0x21f2f4bf, /* 21f2f4bf //C 0f4b3  1443 jnz	streq_prep	; if not, go to compare */
0x0000f4b4, 0x01840001, /* 01840001 //C 0f4b4  1444 inc	r8		; step to next byte */
0x0000f4b5, 0x01880004, /* 01880004 //C 0f4b5  1445 cmp	r8,4		; is word overflowed? */
0x0000f4b6, 0x11f2f4bb, /* 11f2f4bb //C 0f4b6  1446 jz	streq_p2ov */
0x0000f4b7, 0x0e610000, /* 0e610000 //C 0f4b7  1448 ld	r6,r1		; pick orig word, and */
0x0000f4b8, 0x06614608, /* 06614608 //C 0f4b8  1449 getbz	r6,r6,r8	; check next byte */
0x0000f4b9, 0x026b0000, /* 026b0000 //C 0f4b9  1450 sz	r6		; is it 0? */
0x0000f4ba, 0x21f2f4bf, /* 21f2f4bf //C 0f4ba  1451 jnz	streq_prep	; if not, go on */
0x0000f4bb, 0x01140001, /* 01140001 //C 0f4bb  1453 inc	r1		; if yes, move pointer */
0x0000f4bc, 0x01820000, /* 01820000 //C 0f4bc  1454 mvzl	r8,0		; and reset byte counter */
0x0000f4bd, 0x0e610000, /* 0e610000 //C 0f4bd  1455 ld	r6,r1		; get next word */
0x0000f4be, 0x06614608, /* 06614608 //C 0f4be  1456 getbz	r6,r6,r8	; and pick first byte */
0x0000f4bf, 0x023b0000, /* 023b0000 //C 0f4bf  1459 sz	r3		; Prepare for comparing */
0x0000f4c0, 0x112d0020, /* 112d0020 //C 0f4c0  1460 Z1 or	r2,0x20		; if insensitive case */
0x0000f4c1, 0x023b0000, /* 023b0000 //C 0f4c1  1461 sz	r3 */
0x0000f4c2, 0x116d0020, /* 116d0020 //C 0f4c2  1462 Z1 or	r6,0x20 */
0x0000f4c3, 0x00280600, /* 00280600 //C 0f4c3  1463 cmp	r2,r6		; compare them */
0x0000f4c4, 0x21f2f4de, /* 21f2f4de //C 0f4c4  1464 jnz	streq_no	; if differs: strings are not equal */
0x0000f4c5, 0x0e200000, /* 0e200000 //C 0f4c5  1466 ld	r2,r0		; Pick original (non-prepared) */
0x0000f4c6, 0x0e610000, /* 0e610000 //C 0f4c6  1467 ld	r6,r1		; chars to check EOS */
0x0000f4c7, 0x06214207, /* 06214207 //C 0f4c7  1468 getbz	r2,r2,r7 */
0x0000f4c8, 0x06614608, /* 06614608 //C 0f4c8  1469 getbz	r6,r6,r8 */
0x0000f4c9, 0x022b0000, /* 022b0000 //C 0f4c9  1470 sz	r2		; convert them to boolean */
0x0000f4ca, 0x21220001, /* 21220001 //C 0f4ca  1471 Z0 mvzl	r2,1		; values in R2,R6 */
0x0000f4cb, 0x11220000, /* 11220000 //C 0f4cb  1472 Z1 mvzl	r2,0		; and copy in R4,R5 */
0x0000f4cc, 0x00400200, /* 00400200 //C 0f4cc  1473 mov	r4,r2 */
0x0000f4cd, 0x026b0000, /* 026b0000 //C 0f4cd  1474 sz	r6 */
0x0000f4ce, 0x21620001, /* 21620001 //C 0f4ce  1475 Z0 mvzl	r6,1 */
0x0000f4cf, 0x11620000, /* 11620000 //C 0f4cf  1476 Z1 mvzl r6,0 */
0x0000f4d0, 0x00500600, /* 00500600 //C 0f4d0  1477 mov	r5,r6 */
0x0000f4d1, 0x004d0500, /* 004d0500 //C 0f4d1  1478 or	r4,r5		; if both are EOS: equal */
0x0000f4d2, 0x11f2f4e0, /* 11f2f4e0 //C 0f4d2  1479 jz	streq_yes */
0x0000f4d3, 0x002f0600, /* 002f0600 //C 0f4d3  1480 and 	r2,r6		; just one is EOS: not equal */
0x0000f4d4, 0x11f2f4de, /* 11f2f4de //C 0f4d4  1481 jz	streq_no */
0x0000f4d5, 0x01740001, /* 01740001 //C 0f4d5  1484 inc	r7		; step byte count */
0x0000f4d6, 0x01780004, /* 01780004 //C 0f4d6  1485 cmp	r7,4		; if word overflows */
0x0000f4d7, 0x110a0001, /* 110a0001 //C 0f4d7  1486 Z plus	r0,1		; then step the pointer */
0x0000f4d8, 0x11720000, /* 11720000 //C 0f4d8  1487 Z mvzl	r7,0		; and reset the byte counter */
0x0000f4d9, 0x01840001, /* 01840001 //C 0f4d9  1489 inc	r8 */
0x0000f4da, 0x01880004, /* 01880004 //C 0f4da  1490 cmp	r8,4 */
0x0000f4db, 0x111a0001, /* 111a0001 //C 0f4db  1491 Z plus	r1,1 */
0x0000f4dc, 0x11820000, /* 11820000 //C 0f4dc  1492 Z mvzl	r8,0 */
0x0000f4dd, 0x01f2f49d, /* 01f2f49d //C 0f4dd  1493 jmp	streq_cyc */
0x0000f4de, 0x020d0000, /* 020d0000 //C 0f4de  1496 clc			; False result */
0x0000f4df, 0x01f2f4e1, /* 01f2f4e1 //C 0f4df  1497 jmp	streq_ret */
0x0000f4e0, 0x020c0000, /* 020c0000 //C 0f4e0  1500 sec			; True result */
0x0000f4e1, 0x0e610000, /* 0e610000 //C 0f4e1  1503 ld	r6,r1		; forward R1 to EOS */
0x0000f4e2, 0x026b0000, /* 026b0000 //C 0f4e2  1504 sz	r6 */
0x0000f4e3, 0x11f2f4e6, /* 11f2f4e6 //C 0f4e3  1505 jz	streq_ret_ret */
0x0000f4e4, 0x01140001, /* 01140001 //C 0f4e4  1506 inc	r1 */
0x0000f4e5, 0x01f2f4e1, /* 01f2f4e1 //C 0f4e5  1507 jmp	streq_ret */
0x0000f4e6, 0x0f8d0000, /* 0f8d0000 //C 0f4e6  1509 pop	r8 */
0x0000f4e7, 0x0f7d0000, /* 0f7d0000 //C 0f4e7  1510 pop	r7 */
0x0000f4e8, 0x0f6d0000, /* 0f6d0000 //C 0f4e8  1511 pop	r6 */
0x0000f4e9, 0x0f5d0000, /* 0f5d0000 //C 0f4e9  1512 pop	r5 */
0x0000f4ea, 0x0f4d0000, /* 0f4d0000 //C 0f4ea  1513 pop	r4 */
0x0000f4eb, 0x0f2d0000, /* 0f2d0000 //C 0f4eb  1514 pop	r2 */
0x0000f4ec, 0x0f0d0000, /* 0f0d0000 //C 0f4ec  1516 pop	r0 */
0x0000f4ed, 0x0ffd0000, /* 0ffd0000 //C 0f4ed  1517 pop	pc */
0x0000f4ee, 0x0ded0000, /* 0ded0000 //C 0f4ee  1525 push	lr */
0x0000f4ef, 0x0d1d0000, /* 0d1d0000 //C 0f4ef  1526 push	r1 */
0x0000f4f0, 0x0d3d0000, /* 0d3d0000 //C 0f4f0  1527 push	r3 */
0x0000f4f1, 0x01320001, /* 01320001 //C 0f4f1  1528 mvzl	r3,1 */
0x0000f4f2, 0x0400f493, /* 0400f493 //C 0f4f2  1529 call	str_cmp_eq */
0x0000f4f3, 0x0f3d0000, /* 0f3d0000 //C 0f4f3  1530 pop	r3 */
0x0000f4f4, 0x0f1d0000, /* 0f1d0000 //C 0f4f4  1531 pop	r1 */
0x0000f4f5, 0x0ffd0000, /* 0ffd0000 //C 0f4f5  1532 pop	pc */
0x0000f4f6, 0x0d1d0000, /* 0d1d0000 //C 0f4f6  1537 push	r1 */
0x0000f4f7, 0x0d3d0000, /* 0d3d0000 //C 0f4f7  1538 push	r3 */
0x0000f4f8, 0x00100e00, /* 00100e00 //C 0f4f8  1539 mov	r1,lr */
0x0000f4f9, 0x01320001, /* 01320001 //C 0f4f9  1540 mvzl	r3,1 */
0x0000f4fa, 0x0400f493, /* 0400f493 //C 0f4fa  1541 call	str_cmp_eq */
0x0000f4fb, 0x0f3d0000, /* 0f3d0000 //C 0f4fb  1542 pop	r3 */
0x0000f4fc, 0x00e00100, /* 00e00100 //C 0f4fc  1543 mov	lr,r1 */
0x0000f4fd, 0x01ea0001, /* 01ea0001 //C 0f4fd  1544 plus	lr,1 */
0x0000f4fe, 0x0f1d0000, /* 0f1d0000 //C 0f4fe  1545 pop	r1 */
0x0000f4ff, 0x00f00e00, /* 00f00e00 //C 0f4ff  1546 ret */
0x0000f500, 0x0ded0000, /* 0ded0000 //C 0f500  1553 push	lr */
0x0000f501, 0x0d1d0000, /* 0d1d0000 //C 0f501  1554 push	r1 */
0x0000f502, 0x0d3d0000, /* 0d3d0000 //C 0f502  1555 push	r3 */
0x0000f503, 0x01320000, /* 01320000 //C 0f503  1556 mvzl	r3,0 */
0x0000f504, 0x0400f493, /* 0400f493 //C 0f504  1557 call	str_cmp_eq */
0x0000f505, 0x0f3d0000, /* 0f3d0000 //C 0f505  1558 pop	r3 */
0x0000f506, 0x0f1d0000, /* 0f1d0000 //C 0f506  1559 pop	r1 */
0x0000f507, 0x0ffd0000, /* 0ffd0000 //C 0f507  1560 pop	pc */
0x0000f508, 0x0d0d0000, /* 0d0d0000 //C 0f508  1567 push	r0 */
0x0000f509, 0x0d1d0000, /* 0d1d0000 //C 0f509  1568 push	r1 */
0x0000f50a, 0x0d2d0000, /* 0d2d0000 //C 0f50a  1569 push	r2 */
0x0000f50b, 0x0d3d0000, /* 0d3d0000 //C 0f50b  1570 push	r3 */
0x0000f50c, 0x00100000, /* 00100000 //C 0f50c  1571 mov	r1,r0 */
0x0000f50d, 0x01220000, /* 01220000 //C 0f50d  1572 mvzl	r2,0 */
0x0000f50e, 0x01420000, /* 01420000 //C 0f50e  1573 mvzl	r4,0 */
0x0000f50f, 0x020b0000, /* 020b0000 //C 0f50f  1574 sz	r0		; check NULL pointer */
0x0000f510, 0x11f2f51c, /* 11f2f51c //C 0f510  1575 jz	p2_end */
0x0000f511, 0x0e310000, /* 0e310000 //C 0f511  1577 ld	r3,r1 */
0x0000f512, 0x023b0000, /* 023b0000 //C 0f512  1578 sz	r3 */
0x0000f513, 0x11f2f51c, /* 11f2f51c //C 0f513  1579 jz	p2_end */
0x0000f514, 0x06014302, /* 06014302 //C 0f514  1581 getbz	r0,r3,r2 */
0x0000f515, 0x020b0000, /* 020b0000 //C 0f515  1582 sz	r0 */
0x0000f516, 0x21440001, /* 21440001 //C 0f516  1583 NZ inc	r4 */
0x0000f517, 0x01240001, /* 01240001 //C 0f517  1584 inc	r2 */
0x0000f518, 0x012c0003, /* 012c0003 //C 0f518  1585 test	r2,3 */
0x0000f519, 0x111a0001, /* 111a0001 //C 0f519  1586 Z plus	r1,1 */
0x0000f51a, 0x11f2f511, /* 11f2f511 //C 0f51a  1587 Z jmp	p2_next */
0x0000f51b, 0x01f2f514, /* 01f2f514 //C 0f51b  1588 jmp	p2_cyc */
0x0000f51c, 0x0f3d0000, /* 0f3d0000 //C 0f51c  1590 pop	r3 */
0x0000f51d, 0x0f2d0000, /* 0f2d0000 //C 0f51d  1591 pop	r2 */
0x0000f51e, 0x0f1d0000, /* 0f1d0000 //C 0f51e  1592 pop	r1 */
0x0000f51f, 0x0f0d0000, /* 0f0d0000 //C 0f51f  1593 pop	r0 */
0x0000f520, 0x00f00e00, /* 00f00e00 //C 0f520  1594 ret */
0x0000f521, 0x0108002f, /* 0108002f //C 0f521  1602 cmp	r0,'/' */
0x0000f522, 0xa1f2f537, /* a1f2f537 //C 0f522  1603 LS jmp	hc2v_nok */
0x0000f523, 0x01080039, /* 01080039 //C 0f523  1604 cmp	r0,'9' */
0x0000f524, 0xa1f2f534, /* a1f2f534 //C 0f524  1605 LS jmp	hc2v_0_9 */
0x0000f525, 0x01080040, /* 01080040 //C 0f525  1606 cmp	r0,'@' */
0x0000f526, 0xa1f2f537, /* a1f2f537 //C 0f526  1607 LS jmp	hc2v_nok */
0x0000f527, 0x01080046, /* 01080046 //C 0f527  1608 cmp	r0,'F' */
0x0000f528, 0xa1f2f531, /* a1f2f531 //C 0f528  1609 LS jmp	hc2v_A_F */
0x0000f529, 0x01080060, /* 01080060 //C 0f529  1610 cmp	r0,'`' */
0x0000f52a, 0xa1f2f537, /* a1f2f537 //C 0f52a  1611 LS jmp	hc2v_nok */
0x0000f52b, 0x01080066, /* 01080066 //C 0f52b  1612 cmp	r0,'f' */
0x0000f52c, 0xa1f2f52e, /* a1f2f52e //C 0f52c  1613 LS jmp	hc2v_a_f */
0x0000f52d, 0x01f2f537, /* 01f2f537 //C 0f52d  1614 jmp	hc2v_nok */
0x0000f52e, 0x0104000a, /* 0104000a //C 0f52e  1616 add	r0,10 */
0x0000f52f, 0x01060061, /* 01060061 //C 0f52f  1617 sub	r0,'a' */
0x0000f530, 0x01f2f535, /* 01f2f535 //C 0f530  1618 jmp	hc2v_ok */
0x0000f531, 0x0104000a, /* 0104000a //C 0f531  1620 add	r0,10 */
0x0000f532, 0x01060041, /* 01060041 //C 0f532  1621 sub	r0,'A' */
0x0000f533, 0x01f2f535, /* 01f2f535 //C 0f533  1622 jmp	hc2v_ok */
0x0000f534, 0x01060030, /* 01060030 //C 0f534  1624 sub	r0,'0' */
0x0000f535, 0x020c0000, /* 020c0000 //C 0f535  1626 sec */
0x0000f536, 0x00f00e00, /* 00f00e00 //C 0f536  1627 ret */
0x0000f537, 0x020d0000, /* 020d0000 //C 0f537  1629 clc */
0x0000f538, 0x00f00e00, /* 00f00e00 //C 0f538  1630 ret */
0x0000f539, 0x0d1d0000, /* 0d1d0000 //C 0f539  1637 push	r1 */
0x0000f53a, 0x010f000f, /* 010f000f //C 0f53a  1638 and	r0,0xf */
0x0000f53b, 0x0112f53f, /* 0112f53f //C 0f53b  1639 mvzl	r1,v2hc_table */
0x0000f53c, 0x0a010000, /* 0a010000 //C 0f53c  1640 ld	r0,r1,r0 */
0x0000f53d, 0x0f1d0000, /* 0f1d0000 //C 0f53d  1641 pop	r1 */
0x0000f53e, 0x00f00e00, /* 00f00e00 //C 0f53e  1642 ret */
0x0000f53f, 0x00000030, /* 00000030 //C 0f53f  1643 db	48 */
0x0000f540, 0x00000031, /* 00000031 //C 0f540  1643 db	49 */
0x0000f541, 0x00000032, /* 00000032 //C 0f541  1643 db	50 */
0x0000f542, 0x00000033, /* 00000033 //C 0f542  1643 db	51 */
0x0000f543, 0x00000034, /* 00000034 //C 0f543  1643 db	52 */
0x0000f544, 0x00000035, /* 00000035 //C 0f544  1643 db	53 */
0x0000f545, 0x00000036, /* 00000036 //C 0f545  1643 db	54 */
0x0000f546, 0x00000037, /* 00000037 //C 0f546  1643 db	55 */
0x0000f547, 0x00000038, /* 00000038 //C 0f547  1643 db	56 */
0x0000f548, 0x00000039, /* 00000039 //C 0f548  1643 db	57 */
0x0000f549, 0x00000041, /* 00000041 //C 0f549  1643 db	65 */
0x0000f54a, 0x00000042, /* 00000042 //C 0f54a  1643 db	66 */
0x0000f54b, 0x00000043, /* 00000043 //C 0f54b  1643 db	67 */
0x0000f54c, 0x00000044, /* 00000044 //C 0f54c  1643 db	68 */
0x0000f54d, 0x00000045, /* 00000045 //C 0f54d  1643 db	69 */
0x0000f54e, 0x00000046, /* 00000046 //C 0f54e  1643 db	70 */
0x0000f54f, 0x00000000, /* 00000000 //C 0f54f  1643 db */
0x0000f550, 0x0ded0000, /* 0ded0000 //C 0f550  1650 push	lr */
0x0000f551, 0x0400f539, /* 0400f539 //C 0f551  1651 call	value2Hexchar */
0x0000f552, 0x010d0020, /* 010d0020 //C 0f552  1652 or	r0,0x20 */
0x0000f553, 0x0ffd0000, /* 0ffd0000 //C 0f553  1653 pop	pc */
0x0000f554, 0x0ded0000, /* 0ded0000 //C 0f554  1661 push	lr */
0x0000f555, 0x0d2d0000, /* 0d2d0000 //C 0f555  1662 push	r2 */
0x0000f556, 0x0d3d0000, /* 0d3d0000 //C 0f556  1663 push	r3 */
0x0000f557, 0x0d4d0000, /* 0d4d0000 //C 0f557  1664 push	r4 */
0x0000f558, 0x0d5d0000, /* 0d5d0000 //C 0f558  1665 push	r5 */
0x0000f559, 0x01120000, /* 01120000 //C 0f559  1666 mvzl	r1,0		; return value */
0x0000f55a, 0x01320000, /* 01320000 //C 0f55a  1667 mvzl	r3,0		; index */
0x0000f55b, 0x01520000, /* 01520000 //C 0f55b  1669 mvzl	r5,0 */
0x0000f55c, 0x0b438000, /* 0b438000 //C 0f55c  1670 ld	r4,r3+,r0	; pick a char */
0x0000f55d, 0x024b0000, /* 024b0000 //C 0f55d  1671 sz	r4		; check eof string */
0x0000f55e, 0x11f2f57a, /* 11f2f57a //C 0f55e  1672 jz	htoi_eos */
0x0000f55f, 0x06214405, /* 06214405 //C 0f55f  1674 getbz	r2,r4,r5 */
0x0000f560, 0x022b0000, /* 022b0000 //C 0f560  1675 sz	r2 */
0x0000f561, 0x11f2f55b, /* 11f2f55b //C 0f561  1676 jz	htoi_cyc */
0x0000f562, 0x0128002e, /* 0128002e //C 0f562  1677 cmp	r2,'.'		; skip separators */
0x0000f563, 0x11f2f574, /* 11f2f574 //C 0f563  1678 jz	htoi_next */
0x0000f564, 0x0128005f, /* 0128005f //C 0f564  1679 cmp	r2,'_' */
0x0000f565, 0x11f2f574, /* 11f2f574 //C 0f565  1680 jz	htoi_next */
0x0000f566, 0x0128002d, /* 0128002d //C 0f566  1681 cmp	r2,'-' */
0x0000f567, 0x11f2f574, /* 11f2f574 //C 0f567  1682 jz	htoi_next */
0x0000f568, 0x0d0d0000, /* 0d0d0000 //C 0f568  1683 push	r0 */
0x0000f569, 0x00000200, /* 00000200 //C 0f569  1684 mov	r0,r2 */
0x0000f56a, 0x0400f521, /* 0400f521 //C 0f56a  1685 call	hexchar2value */
0x0000f56b, 0x00200000, /* 00200000 //C 0f56b  1686 mov	r2,r0 */
0x0000f56c, 0x0f0d0000, /* 0f0d0000 //C 0f56c  1687 pop	r0 */
0x0000f56d, 0x41f2f578, /* 41f2f578 //C 0f56d  1688 C0 jmp	htoi_nok */
0x0000f56e, 0x02180000, /* 02180000 //C 0f56e  1689 shl	r1 */
0x0000f56f, 0x02180000, /* 02180000 //C 0f56f  1690 shl	r1 */
0x0000f570, 0x02180000, /* 02180000 //C 0f570  1691 shl	r1 */
0x0000f571, 0x02180000, /* 02180000 //C 0f571  1692 shl	r1 */
0x0000f572, 0x012f000f, /* 012f000f //C 0f572  1693 and	r2,0xf */
0x0000f573, 0x001d0200, /* 001d0200 //C 0f573  1694 or	r1,r2 */
0x0000f574, 0x01540001, /* 01540001 //C 0f574  1696 inc	r5 */
0x0000f575, 0x01580004, /* 01580004 //C 0f575  1697 cmp	r5,4 */
0x0000f576, 0x11f2f55b, /* 11f2f55b //C 0f576  1698 jz	htoi_cyc */
0x0000f577, 0x01f2f55f, /* 01f2f55f //C 0f577  1699 jmp	htoi_byte */
0x0000f578, 0x020d0000, /* 020d0000 //C 0f578  1701 clc */
0x0000f579, 0x01f2f57d, /* 01f2f57d //C 0f579  1702 jmp	htoi_ret */
0x0000f57a, 0x01380001, /* 01380001 //C 0f57a  1704 cmp	r3,1 */
0x0000f57b, 0x920d0000, /* 920d0000 //C 0f57b  1705 HI clc */
0x0000f57c, 0xa20c0000, /* a20c0000 //C 0f57c  1706 LS sec */
0x0000f57d, 0x0f5d0000, /* 0f5d0000 //C 0f57d  1708 pop	r5 */
0x0000f57e, 0x0f4d0000, /* 0f4d0000 //C 0f57e  1709 pop	r4 */
0x0000f57f, 0x0f3d0000, /* 0f3d0000 //C 0f57f  1710 pop	r3 */
0x0000f580, 0x0f2d0000, /* 0f2d0000 //C 0f580  1711 pop	r2 */
0x0000f581, 0x0ffd0000, /* 0ffd0000 //C 0f581  1712 pop	pc */
0x0000f582, 0x0ded0000, /* 0ded0000 //C 0f582  1719 push	lr */
0x0000f583, 0x0d0d0000, /* 0d0d0000 //C 0f583  1720 push	r0 */
0x0000f584, 0x0d1d0000, /* 0d1d0000 //C 0f584  1721 push	r1 */
0x0000f585, 0x020b0000, /* 020b0000 //C 0f585  1723 sz	r0 */
0x0000f586, 0x61f2f58e, /* 61f2f58e //C 0f586  1724 S0 jmp	itoa_pos */
0x0000f587, 0x0112002d, /* 0112002d //C 0f587  1726 mvzl	r1,'-' */
0x0000f588, 0x0610f5d8, /* 0610f5d8 //C 0f588  1727 st	r1,itoa_buffer */
0x0000f589, 0x0112f5d8, /* 0112f5d8 //C 0f589  1728 mvzl	r1,itoa_buffer */
0x0000f58a, 0x01140001, /* 01140001 //C 0f58a  1729 inc	r1 */
0x0000f58b, 0x02050000, /* 02050000 //C 0f58b  1730 neg	r0 */
0x0000f58c, 0x0400f5af, /* 0400f5af //C 0f58c  1731 call	bin2asc */
0x0000f58d, 0x01f2f590, /* 01f2f590 //C 0f58d  1732 jmp	itoa_ret */
0x0000f58e, 0x0112f5d8, /* 0112f5d8 //C 0f58e  1734 mvzl	r1,itoa_buffer */
0x0000f58f, 0x0400f5af, /* 0400f5af //C 0f58f  1736 call	bin2asc */
0x0000f590, 0x0f1d0000, /* 0f1d0000 //C 0f590  1739 pop	r1 */
0x0000f591, 0x0f0d0000, /* 0f0d0000 //C 0f591  1740 pop	r0 */
0x0000f592, 0x0ffd0000, /* 0ffd0000 //C 0f592  1741 pop	pc */
0x0000f593, 0x0ded0000, /* 0ded0000 //C 0f593  1748 push	lr */
0x0000f594, 0x0d1d0000, /* 0d1d0000 //C 0f594  1749 push	r1 */
0x0000f595, 0x020b0000, /* 020b0000 //C 0f595  1750 sz	r0 */
0x0000f596, 0x61f2f599, /* 61f2f599 //C 0f596  1751 S0 jmp	itosa_pos */
0x0000f597, 0x0400f582, /* 0400f582 //C 0f597  1753 call	itoa */
0x0000f598, 0x01f2f59e, /* 01f2f59e //C 0f598  1754 jmp	itosa_ret */
0x0000f599, 0x0112002b, /* 0112002b //C 0f599  1756 mvzl	r1,'+' */
0x0000f59a, 0x0610f5d8, /* 0610f5d8 //C 0f59a  1757 st	r1,itoa_buffer */
0x0000f59b, 0x0112f5d8, /* 0112f5d8 //C 0f59b  1758 mvzl	r1,itoa_buffer */
0x0000f59c, 0x01140001, /* 01140001 //C 0f59c  1759 inc	r1 */
0x0000f59d, 0x0400f5af, /* 0400f5af //C 0f59d  1760 call	bin2asc */
0x0000f59e, 0x0f1d0000, /* 0f1d0000 //C 0f59e  1762 pop	r1 */
0x0000f59f, 0x0ffd0000, /* 0ffd0000 //C 0f59f  1763 pop	pc */
0x0000f5a0, 0x0ded0000, /* 0ded0000 //C 0f5a0  1770 push	lr */
0x0000f5a1, 0x0d1d0000, /* 0d1d0000 //C 0f5a1  1771 push	r1 */
0x0000f5a2, 0x0112f5d8, /* 0112f5d8 //C 0f5a2  1772 mvzl	r1,itoa_buffer */
0x0000f5a3, 0x0400f5af, /* 0400f5af //C 0f5a3  1773 call	bin2asc */
0x0000f5a4, 0x0f1d0000, /* 0f1d0000 //C 0f5a4  1774 pop	r1 */
0x0000f5a5, 0x0ffd0000, /* 0ffd0000 //C 0f5a5  1775 pop	pc */
0x0000f5a6, 0x0ded0000, /* 0ded0000 //C 0f5a6  1782 push	lr */
0x0000f5a7, 0x0d1d0000, /* 0d1d0000 //C 0f5a7  1783 push	r1 */
0x0000f5a8, 0x0112002b, /* 0112002b //C 0f5a8  1784 mvzl	r1,'+' */
0x0000f5a9, 0x0610f5d8, /* 0610f5d8 //C 0f5a9  1785 st	r1,itoa_buffer */
0x0000f5aa, 0x0112f5d8, /* 0112f5d8 //C 0f5aa  1786 mvzl	r1,itoa_buffer */
0x0000f5ab, 0x01140001, /* 01140001 //C 0f5ab  1787 inc	r1 */
0x0000f5ac, 0x0400f5af, /* 0400f5af //C 0f5ac  1788 call	bin2asc */
0x0000f5ad, 0x0f1d0000, /* 0f1d0000 //C 0f5ad  1789 pop	r1 */
0x0000f5ae, 0x0ffd0000, /* 0ffd0000 //C 0f5ae  1790 pop	pc */
0x0000f5af, 0x0ded0000, /* 0ded0000 //C 0f5af  1797 push	lr */
0x0000f5b0, 0x0d0d0000, /* 0d0d0000 //C 0f5b0  1798 push	r0 */
0x0000f5b1, 0x0d1d0000, /* 0d1d0000 //C 0f5b1  1799 push	r1 */
0x0000f5b2, 0x0d2d0000, /* 0d2d0000 //C 0f5b2  1800 push	r2 */
0x0000f5b3, 0x0d3d0000, /* 0d3d0000 //C 0f5b3  1801 push	r3 */
0x0000f5b4, 0x0dad0000, /* 0dad0000 //C 0f5b4  1802 push	r10 */
0x0000f5b5, 0x0dbd0000, /* 0dbd0000 //C 0f5b5  1803 push	r11 */
0x0000f5b6, 0x0dcd0000, /* 0dcd0000 //C 0f5b6  1804 push	r12 */
0x0000f5b7, 0x00c00100, /* 00c00100 //C 0f5b7  1806 mov	r12,r1		; pointer to output buffer */
0x0000f5b8, 0x01b2f5f9, /* 01b2f5f9 //C 0f5b8  1807 mvzl	r11,itoa_divs	; pointer to dividers */
0x0000f5b9, 0x01a20000, /* 01a20000 //C 0f5b9  1808 mvzl	r10,0		; bool: first non-zero char found */
0x0000f5ba, 0x0cac0000, /* 0cac0000 //C 0f5ba  1809 st	r10,r12		; start to produce an empty string */
0x0000f5bb, 0x0e1b0000, /* 0e1b0000 //C 0f5bb  1811 ld	r1,r11		; get next divider */
0x0000f5bc, 0x021b0000, /* 021b0000 //C 0f5bc  1812 sz	r1		; if 0, then */
0x0000f5bd, 0x11f2f5d0, /* 11f2f5d0 //C 0f5bd  1813 jz	b2a_ret		; finish */
0x0000f5be, 0x01180001, /* 01180001 //C 0f5be  1814 cmp	r1,1		; last divider? */
0x0000f5bf, 0x11a20001, /* 11a20001 //C 0f5bf  1815 EQ mvzl	r10,1		; always print last char */
0x0000f5c0, 0x0400f3f0, /* 0400f3f0 //C 0f5c0  1816 call	div		; R2,R3= R0/R1 */
0x0000f5c1, 0x022b0000, /* 022b0000 //C 0f5c1  1817 sz	r2		; is the result zero? */
0x0000f5c2, 0x11f2f5cd, /* 11f2f5cd //C 0f5c2  1818 jz	b2a_f0 */
0x0000f5c3, 0x01a20001, /* 01a20001 //C 0f5c3  1820 mvzl	r10,1		; non-zero: start to print */
0x0000f5c4, 0x00000200, /* 00000200 //C 0f5c4  1822 mov	r0,r2		; convert result to ASCII char */
0x0000f5c5, 0x0400f550, /* 0400f550 //C 0f5c5  1823 call	value2hexchar */
0x0000f5c6, 0x0c0c0000, /* 0c0c0000 //C 0f5c6  1824 st	r0,r12		; and store it in buffer */
0x0000f5c7, 0x01c40001, /* 01c40001 //C 0f5c7  1825 inc	r12		; inc buf ptr */
0x0000f5c8, 0x01020000, /* 01020000 //C 0f5c8  1826 mvzl	r0,0		; put 0 after last char */
0x0000f5c9, 0x0c0c0000, /* 0c0c0000 //C 0f5c9  1827 st	r0,r12 */
0x0000f5ca, 0x00000300, /* 00000300 //C 0f5ca  1829 mov	r0,r3		; continue with the reminder */
0x0000f5cb, 0x01b40001, /* 01b40001 //C 0f5cb  1830 inc	r11		; and next divider */
0x0000f5cc, 0x01f2f5bb, /* 01f2f5bb //C 0f5cc  1831 jmp	b2a_cyc */
0x0000f5cd, 0x02ab0000, /* 02ab0000 //C 0f5cd  1833 sz	r10		; just zeros so far? */
0x0000f5ce, 0x21f2f5c4, /* 21f2f5c4 //C 0f5ce  1834 jnz	b2a_store	; no, print */
0x0000f5cf, 0x01f2f5ca, /* 01f2f5ca //C 0f5cf  1835 jmp	b2a_next */
0x0000f5d0, 0x0fcd0000, /* 0fcd0000 //C 0f5d0  1837 pop	r12 */
0x0000f5d1, 0x0fbd0000, /* 0fbd0000 //C 0f5d1  1838 pop	r11 */
0x0000f5d2, 0x0fad0000, /* 0fad0000 //C 0f5d2  1839 pop	r10 */
0x0000f5d3, 0x0f3d0000, /* 0f3d0000 //C 0f5d3  1840 pop	r3 */
0x0000f5d4, 0x0f2d0000, /* 0f2d0000 //C 0f5d4  1841 pop	r2 */
0x0000f5d5, 0x0f1d0000, /* 0f1d0000 //C 0f5d5  1842 pop	r1 */
0x0000f5d6, 0x0f0d0000, /* 0f0d0000 //C 0f5d6  1843 pop	r0 */
0x0000f5d7, 0x0ffd0000, /* 0ffd0000 //C 0f5d7  1844 pop	pc */
0x0000f5d8, 0x00000000, /* 00000000 //C 0f5d8  1846 itoa_buffer:	ds	33 */
0x0000f5f9, 0x3b9aca00, /* 3b9aca00 //C 0f5f9  1848 dd	1000000000 */
0x0000f5fa, 0x05f5e100, /* 05f5e100 //C 0f5fa  1849 dd	100000000 */
0x0000f5fb, 0x00989680, /* 00989680 //C 0f5fb  1850 dd	10000000 */
0x0000f5fc, 0x000f4240, /* 000f4240 //C 0f5fc  1851 dd	1000000 */
0x0000f5fd, 0x000186a0, /* 000186a0 //C 0f5fd  1852 dd	100000 */
0x0000f5fe, 0x00002710, /* 00002710 //C 0f5fe  1853 dd	10000 */
0x0000f5ff, 0x000003e8, /* 000003e8 //C 0f5ff  1854 dd	1000 */
0x0000f600, 0x00000064, /* 00000064 //C 0f600  1855 dd	100 */
0x0000f601, 0x0000000a, /* 0000000a //C 0f601  1856 dd	10 */
0x0000f602, 0x00000001, /* 00000001 //C 0f602  1857 dd	1 */
0x0000f603, 0x00000000, /* 00000000 //C 0f603  1858 dd	0 */
0x0000f604, 0x0d0d0000, /* 0d0d0000 //C 0f604  1868 push	r0 */
0x0000f605, 0x0d1d0000, /* 0d1d0000 //C 0f605  1869 push	r1 */
0x0000f606, 0x0d2d0000, /* 0d2d0000 //C 0f606  1870 push	r2 */
0x0000f607, 0x0d3d0000, /* 0d3d0000 //C 0f607  1871 push	r3 */
0x0000f608, 0x0d4d0000, /* 0d4d0000 //C 0f608  1872 push	r4 */
0x0000f609, 0x0d5d0000, /* 0d5d0000 //C 0f609  1873 push	r5 */
0x0000f60a, 0x0112f5d8, /* 0112f5d8 //C 0f60a  1874 mvzl	r1,itoa_buffer	; output ptr */
0x0000f60b, 0x01220000, /* 01220000 //C 0f60b  1875 mvzl	r2,0		; is printing started */
0x0000f60c, 0x01320007, /* 01320007 //C 0f60c  1876 mvzl	r3,7		; cycle variable */
0x0000f60d, 0x0152f53f, /* 0152f53f //C 0f60d  1877 mvzl	r5,v2hc_table */
0x0000f60e, 0x01420000, /* 01420000 //C 0f60e  1879 mvzl	r4,0		; pick next char to R4 */
0x0000f60f, 0x02080000, /* 02080000 //C 0f60f  1880 shl	r0 */
0x0000f610, 0x02470000, /* 02470000 //C 0f610  1881 rol	r4 */
0x0000f611, 0x02080000, /* 02080000 //C 0f611  1882 shl	r0 */
0x0000f612, 0x02470000, /* 02470000 //C 0f612  1883 rol	r4 */
0x0000f613, 0x02080000, /* 02080000 //C 0f613  1884 shl	r0 */
0x0000f614, 0x02470000, /* 02470000 //C 0f614  1885 rol	r4 */
0x0000f615, 0x02080000, /* 02080000 //C 0f615  1886 shl	r0 */
0x0000f616, 0x02470000, /* 02470000 //C 0f616  1887 rol	r4 */
0x0000f617, 0x023b0000, /* 023b0000 //C 0f617  1888 sz	r3		; last char is always printed */
0x0000f618, 0x11f2f61e, /* 11f2f61e //C 0f618  1889 jz	utoh_print */
0x0000f619, 0x022b0000, /* 022b0000 //C 0f619  1890 sz	r2		; printing? */
0x0000f61a, 0x21f2f61e, /* 21f2f61e //C 0f61a  1891 true	utoh_print */
0x0000f61b, 0x024b0000, /* 024b0000 //C 0f61b  1892 sz	r4		; should start print? */
0x0000f61c, 0x11f2f624, /* 11f2f624 //C 0f61c  1893 jz	utoh_next */
0x0000f61d, 0x01220001, /* 01220001 //C 0f61d  1894 mvzl	r2,1 */
0x0000f61e, 0x0a450400, /* 0a450400 //C 0f61e  1896 ld	r4,r5,r4	; uppercase hex char */
0x0000f61f, 0x014d0020, /* 014d0020 //C 0f61f  1897 or	r4,0x20		; convert to lowercase */
0x0000f620, 0x0c410000, /* 0c410000 //C 0f620  1898 st	r4,r1 */
0x0000f621, 0x01140001, /* 01140001 //C 0f621  1899 inc	r1 */
0x0000f622, 0x01420000, /* 01420000 //C 0f622  1900 mvzl	r4,0 */
0x0000f623, 0x0c410000, /* 0c410000 //C 0f623  1901 st	r4,r1 */
0x0000f624, 0x023b0000, /* 023b0000 //C 0f624  1903 sz	r3 */
0x0000f625, 0x11f2f628, /* 11f2f628 //C 0f625  1904 jz	utoh_ret */
0x0000f626, 0x0134ffff, /* 0134ffff //C 0f626  1905 dec	r3 */
0x0000f627, 0x01f2f60e, /* 01f2f60e //C 0f627  1906 jmp	utoh_cyc */
0x0000f628, 0x0f5d0000, /* 0f5d0000 //C 0f628  1908 pop	r5 */
0x0000f629, 0x0f4d0000, /* 0f4d0000 //C 0f629  1909 pop	r4 */
0x0000f62a, 0x0f3d0000, /* 0f3d0000 //C 0f62a  1910 pop	r3 */
0x0000f62b, 0x0f2d0000, /* 0f2d0000 //C 0f62b  1911 pop	r2 */
0x0000f62c, 0x0f1d0000, /* 0f1d0000 //C 0f62c  1912 pop	r1 */
0x0000f62d, 0x0f0d0000, /* 0f0d0000 //C 0f62d  1913 pop	r0 */
0x0000f62e, 0x00f00e00, /* 00f00e00 //C 0f62e  1914 ret */
0x0000f62f, 0x0d0d0000, /* 0d0d0000 //C 0f62f  1918 push	r0 */
0x0000f630, 0x0d1d0000, /* 0d1d0000 //C 0f630  1919 push	r1 */
0x0000f631, 0x0d2d0000, /* 0d2d0000 //C 0f631  1920 push	r2 */
0x0000f632, 0x0d3d0000, /* 0d3d0000 //C 0f632  1921 push	r3 */
0x0000f633, 0x0d4d0000, /* 0d4d0000 //C 0f633  1922 push	r4 */
0x0000f634, 0x0112f5d8, /* 0112f5d8 //C 0f634  1923 mvzl	r1,itoa_buffer	; output ptr */
0x0000f635, 0x01320007, /* 01320007 //C 0f635  1924 mvzl	r3,7		; cycle variable */
0x0000f636, 0x0122f53f, /* 0122f53f //C 0f636  1925 mvzl	r2,v2hc_table */
0x0000f637, 0x01420000, /* 01420000 //C 0f637  1927 mvzl	r4,0		; pick next char to R4 */
0x0000f638, 0x02080000, /* 02080000 //C 0f638  1928 shl	r0 */
0x0000f639, 0x02470000, /* 02470000 //C 0f639  1929 rol	r4 */
0x0000f63a, 0x02080000, /* 02080000 //C 0f63a  1930 shl	r0 */
0x0000f63b, 0x02470000, /* 02470000 //C 0f63b  1931 rol	r4 */
0x0000f63c, 0x02080000, /* 02080000 //C 0f63c  1932 shl	r0 */
0x0000f63d, 0x02470000, /* 02470000 //C 0f63d  1933 rol	r4 */
0x0000f63e, 0x02080000, /* 02080000 //C 0f63e  1934 shl	r0 */
0x0000f63f, 0x02470000, /* 02470000 //C 0f63f  1935 rol	r4 */
0x0000f640, 0x0a420400, /* 0a420400 //C 0f640  1936 ld	r4,r2,r4	; uppercase hex char */
0x0000f641, 0x014d0020, /* 014d0020 //C 0f641  1937 or	r4,0x20		; convert to lowercase */
0x0000f642, 0x0c410000, /* 0c410000 //C 0f642  1938 st	r4,r1 */
0x0000f643, 0x01140001, /* 01140001 //C 0f643  1939 inc	r1 */
0x0000f644, 0x01420000, /* 01420000 //C 0f644  1940 mvzl	r4,0 */
0x0000f645, 0x0c410000, /* 0c410000 //C 0f645  1941 st	r4,r1 */
0x0000f646, 0x023b0000, /* 023b0000 //C 0f646  1943 sz	r3 */
0x0000f647, 0x11f2f64a, /* 11f2f64a //C 0f647  1944 jz	utoh32_ret */
0x0000f648, 0x0134ffff, /* 0134ffff //C 0f648  1945 dec	r3 */
0x0000f649, 0x01f2f637, /* 01f2f637 //C 0f649  1946 jmp	utoh32_cyc */
0x0000f64a, 0x0f4d0000, /* 0f4d0000 //C 0f64a  1948 pop	r4 */
0x0000f64b, 0x0f3d0000, /* 0f3d0000 //C 0f64b  1949 pop	r3 */
0x0000f64c, 0x0f2d0000, /* 0f2d0000 //C 0f64c  1950 pop	r2 */
0x0000f64d, 0x0f1d0000, /* 0f1d0000 //C 0f64d  1951 pop	r1 */
0x0000f64e, 0x0f0d0000, /* 0f0d0000 //C 0f64e  1952 pop	r0 */
0x0000f64f, 0x00f00e00, /* 00f00e00 //C 0f64f  1953 ret */
0x0000f650, 0x0d0d0000, /* 0d0d0000 //C 0f650  1957 push	r0 */
0x0000f651, 0x0d1d0000, /* 0d1d0000 //C 0f651  1958 push	r1 */
0x0000f652, 0x0d2d0000, /* 0d2d0000 //C 0f652  1959 push	r2 */
0x0000f653, 0x0d3d0000, /* 0d3d0000 //C 0f653  1960 push	r3 */
0x0000f654, 0x0d4d0000, /* 0d4d0000 //C 0f654  1961 push	r4 */
0x0000f655, 0x0112f5d8, /* 0112f5d8 //C 0f655  1962 mvzl	r1,itoa_buffer	; output ptr */
0x0000f656, 0x01320007, /* 01320007 //C 0f656  1963 mvzl	r3,7		; cycle variable */
0x0000f657, 0x0122f53f, /* 0122f53f //C 0f657  1964 mvzl	r2,v2hc_table */
0x0000f658, 0x01380003, /* 01380003 //C 0f658  1966 cmp	r3,3 */
0x0000f659, 0x1142005f, /* 1142005f //C 0f659  1967 Z mvzl	r4,'_' */
0x0000f65a, 0x1c410000, /* 1c410000 //C 0f65a  1968 Z st	r4,r1 */
0x0000f65b, 0x11140001, /* 11140001 //C 0f65b  1969 Z inc	r1 */
0x0000f65c, 0x01420000, /* 01420000 //C 0f65c  1970 mvzl	r4,0		; pick next char to R4 */
0x0000f65d, 0x02080000, /* 02080000 //C 0f65d  1971 shl	r0 */
0x0000f65e, 0x02470000, /* 02470000 //C 0f65e  1972 rol	r4 */
0x0000f65f, 0x02080000, /* 02080000 //C 0f65f  1973 shl	r0 */
0x0000f660, 0x02470000, /* 02470000 //C 0f660  1974 rol	r4 */
0x0000f661, 0x02080000, /* 02080000 //C 0f661  1975 shl	r0 */
0x0000f662, 0x02470000, /* 02470000 //C 0f662  1976 rol	r4 */
0x0000f663, 0x02080000, /* 02080000 //C 0f663  1977 shl	r0 */
0x0000f664, 0x02470000, /* 02470000 //C 0f664  1978 rol	r4 */
0x0000f665, 0x0a420400, /* 0a420400 //C 0f665  1979 ld	r4,r2,r4	; uppercase hex char */
0x0000f666, 0x0c410000, /* 0c410000 //C 0f666  1981 st	r4,r1 */
0x0000f667, 0x01140001, /* 01140001 //C 0f667  1982 inc	r1 */
0x0000f668, 0x01420000, /* 01420000 //C 0f668  1983 mvzl	r4,0 */
0x0000f669, 0x0c410000, /* 0c410000 //C 0f669  1984 st	r4,r1 */
0x0000f66a, 0x023b0000, /* 023b0000 //C 0f66a  1986 sz	r3 */
0x0000f66b, 0x11f2f66e, /* 11f2f66e //C 0f66b  1987 jz	ptoa_ret */
0x0000f66c, 0x0134ffff, /* 0134ffff //C 0f66c  1988 dec	r3 */
0x0000f66d, 0x01f2f658, /* 01f2f658 //C 0f66d  1989 jmp	ptoa_cyc */
0x0000f66e, 0x0f4d0000, /* 0f4d0000 //C 0f66e  1991 pop	r4 */
0x0000f66f, 0x0f3d0000, /* 0f3d0000 //C 0f66f  1992 pop	r3 */
0x0000f670, 0x0f2d0000, /* 0f2d0000 //C 0f670  1993 pop	r2 */
0x0000f671, 0x0f1d0000, /* 0f1d0000 //C 0f671  1994 pop	r1 */
0x0000f672, 0x0f0d0000, /* 0f0d0000 //C 0f672  1995 pop	r0 */
0x0000f673, 0x00f00e00, /* 00f00e00 //C 0f673  1996 ret */
0x0000f674, 0x0d0d0000, /* 0d0d0000 //C 0f674  2003 push	r0 */
0x0000f675, 0x0d1d0000, /* 0d1d0000 //C 0f675  2004 push	r1 */
0x0000f676, 0x0d2d0000, /* 0d2d0000 //C 0f676  2005 push	r2 */
0x0000f677, 0x0d3d0000, /* 0d3d0000 //C 0f677  2006 push	r3 */
0x0000f678, 0x0112f5d8, /* 0112f5d8 //C 0f678  2007 mvzl	r1,itoa_buffer */
0x0000f679, 0x01220000, /* 01220000 //C 0f679  2008 mvzl	r2,0 */
0x0000f67a, 0x02080000, /* 02080000 //C 0f67a  2010 shl	r0 */
0x0000f67b, 0x31320031, /* 31320031 //C 0f67b  2011 C mvzl	r3,'1' */
0x0000f67c, 0x41320030, /* 41320030 //C 0f67c  2012 NC mvzl	r3,'0' */
0x0000f67d, 0x09328100, /* 09328100 //C 0f67d  2013 st	r3,r2+,r1 */
0x0000f67e, 0x01280020, /* 01280020 //C 0f67e  2014 cmp	r2,32 */
0x0000f67f, 0x21f2f67a, /* 21f2f67a //C 0f67f  2015 jnz	btoa_cyc */
0x0000f680, 0x01320000, /* 01320000 //C 0f680  2016 mvzl	r3,0 */
0x0000f681, 0x08320100, /* 08320100 //C 0f681  2017 st	r3,r2,r1 */
0x0000f682, 0x0f3d0000, /* 0f3d0000 //C 0f682  2018 pop	r3 */
0x0000f683, 0x0f2d0000, /* 0f2d0000 //C 0f683  2019 pop	r2 */
0x0000f684, 0x0f1d0000, /* 0f1d0000 //C 0f684  2020 pop	r1 */
0x0000f685, 0x0f0d0000, /* 0f0d0000 //C 0f685  2021 pop	r0 */
0x0000f686, 0x00f00e00, /* 00f00e00 //C 0f686  2022 ret */
0x0000f687, 0x0d0d0000, /* 0d0d0000 //C 0f687  2033 push	r0 */
0x0000f688, 0x0700ff42, /* 0700ff42 //C 0f688  2034 ld	r0,UART_RSTAT */
0x0000f689, 0x010c0001, /* 010c0001 //C 0f689  2036 test	r0,1		; check if queue is not empty */
0x0000f68a, 0x020d0000, /* 020d0000 //C 0f68a  2037 clc */
0x0000f68b, 0x220c0000, /* 220c0000 //C 0f68b  2038 Z0 sec */
0x0000f68c, 0x0f0d0000, /* 0f0d0000 //C 0f68c  2039 pop	r0 */
0x0000f68d, 0x30f00e00, /* 30f00e00 //C 0f68d  2040 C1 ret */
0x0000f68e, 0x00f00e00, /* 00f00e00 //C 0f68e  2041 ret */
0x0000f68f, 0x0700ff40, /* 0700ff40 //C 0f68f  2047 ld	r0,UART_DR */
0x0000f690, 0x0600ff46, /* 0600ff46 //C 0f690  2048 st	r0,UART_IRA */
0x0000f691, 0x00f00e00, /* 00f00e00 //C 0f691  2049 ret */
0x0000f692, 0x0400f687, /* 0400f687 //C 0f692  2058 call	check_uart */
0x0000f693, 0x41f2f692, /* 41f2f692 //C 0f693  2059 C0 jmp	getchar */
0x0000f694, 0x0400f68f, /* 0400f68f //C 0f694  2060 call	read */
0x0000f695, 0x00f00e00, /* 00f00e00 //C 0f695  2061 ret */
0x0000f696, 0x0d9d0000, /* 0d9d0000 //C 0f696  2069 push	r9 */
0x0000f697, 0x029e0000, /* 029e0000 //C 0f697  2070 getf	r9 */
0x0000f698, 0x0d9d0000, /* 0d9d0000 //C 0f698  2071 push	r9 */
0x0000f699, 0x0790ff43, /* 0790ff43 //C 0f699  2078 ld	r9,UART_TSTAT */
0x0000f69a, 0x019c0001, /* 019c0001 //C 0f69a  2079 test	r9,1 */
0x0000f69b, 0x11f2f699, /* 11f2f699 //C 0f69b  2080 jz	wait_tc */
0x0000f69c, 0x0600ff40, /* 0600ff40 //C 0f69c  2081 st	r0,UART_DR */
0x0000f69d, 0x0f9d0000, /* 0f9d0000 //C 0f69d  2083 pop	r9 */
0x0000f69e, 0x029f0000, /* 029f0000 //C 0f69e  2084 setf	r9 */
0x0000f69f, 0x0f9d0000, /* 0f9d0000 //C 0f69f  2085 pop	r9 */
0x0000f6a0, 0x00f00e00, /* 00f00e00 //C 0f6a0  2086 ret */
0x0000f6a1, 0x0ded0000, /* 0ded0000 //C 0f6a1  2094 push	lr */
0x0000f6a2, 0x0d0d0000, /* 0d0d0000 //C 0f6a2  2095 push	r0 */
0x0000f6a3, 0x0d3d0000, /* 0d3d0000 //C 0f6a3  2096 push	r3 */
0x0000f6a4, 0x0d4d0000, /* 0d4d0000 //C 0f6a4  2097 push	r4 */
0x0000f6a5, 0x0d2d0000, /* 0d2d0000 //C 0f6a5  2098 push	r2 */
0x0000f6a6, 0x0d1d0000, /* 0d1d0000 //C 0f6a6  2099 push	r1 */
0x0000f6a7, 0x0d5d0000, /* 0d5d0000 //C 0f6a7  2100 push	r5 */
0x0000f6a8, 0x01420000, /* 01420000 //C 0f6a8  2102 mvzl	r4,0 */
0x0000f6a9, 0x020b0000, /* 020b0000 //C 0f6a9  2103 sz	r0 */
0x0000f6aa, 0x1102f8d3, /* 1102f8d3 //C 0f6aa  2104 Z1 mvzl	r0,null_str */
0x0000f6ab, 0x00200000, /* 00200000 //C 0f6ab  2105 mov	r2,r0 */
0x0000f6ac, 0x0b148200, /* 0b148200 //C 0f6ac  2107 ld	r1,r4+,r2 */
0x0000f6ad, 0x021b0000, /* 021b0000 //C 0f6ad  2108 sz	r1 */
0x0000f6ae, 0x01520000, /* 01520000 //C 0f6ae  2109 mvzl	r5,0 */
0x0000f6af, 0x11f2f6b9, /* 11f2f6b9 //C 0f6af  2110 jz	prints_done */
0x0000f6b0, 0x06014105, /* 06014105 //C 0f6b0  2112 getbz	r0,r1,r5 */
0x0000f6b1, 0x020b0000, /* 020b0000 //C 0f6b1  2113 sz	r0 */
0x0000f6b2, 0x2400f696, /* 2400f696 //C 0f6b2  2114 NZ call	putchar */
0x0000f6b3, 0x020b0000, /* 020b0000 //C 0f6b3  2115 sz	r0 */
0x0000f6b4, 0x11f2f6ac, /* 11f2f6ac //C 0f6b4  2116 jz 	prints_go */
0x0000f6b5, 0x01540001, /* 01540001 //C 0f6b5  2117 inc	r5 */
0x0000f6b6, 0x01580004, /* 01580004 //C 0f6b6  2118 cmp	r5,4 */
0x0000f6b7, 0x21f2f6b0, /* 21f2f6b0 //C 0f6b7  2119 jnz	prints_byte */
0x0000f6b8, 0x01f2f6ac, /* 01f2f6ac //C 0f6b8  2120 jmp	prints_go */
0x0000f6b9, 0x0f5d0000, /* 0f5d0000 //C 0f6b9  2123 pop	r5 */
0x0000f6ba, 0x0f1d0000, /* 0f1d0000 //C 0f6ba  2124 pop	r1 */
0x0000f6bb, 0x0f2d0000, /* 0f2d0000 //C 0f6bb  2125 pop	r2 */
0x0000f6bc, 0x0f4d0000, /* 0f4d0000 //C 0f6bc  2126 pop	r4 */
0x0000f6bd, 0x0f3d0000, /* 0f3d0000 //C 0f6bd  2127 pop	r3 */
0x0000f6be, 0x0f0d0000, /* 0f0d0000 //C 0f6be  2128 pop	r0 */
0x0000f6bf, 0x0ffd0000, /* 0ffd0000 //C 0f6bf  2129 pop	pc */
0x0000f6c0, 0x0d0d0000, /* 0d0d0000 //C 0f6c0  2139 push	r0 */
0x0000f6c1, 0x0d1d0000, /* 0d1d0000 //C 0f6c1  2140 push	r1 */
0x0000f6c2, 0x0d2d0000, /* 0d2d0000 //C 0f6c2  2141 push	r2 */
0x0000f6c3, 0x0d3d0000, /* 0d3d0000 //C 0f6c3  2142 push	r3 */
0x0000f6c4, 0x00100e00, /* 00100e00 //C 0f6c4  2143 mov	r1,lr */
0x0000f6c5, 0x0e210000, /* 0e210000 //C 0f6c5  2145 ld	r2,r1 */
0x0000f6c6, 0x01140001, /* 01140001 //C 0f6c6  2146 inc	r1 */
0x0000f6c7, 0x022b0000, /* 022b0000 //C 0f6c7  2147 sz	r2 */
0x0000f6c8, 0x11f2f6d2, /* 11f2f6d2 //C 0f6c8  2148 jz	pes_done */
0x0000f6c9, 0x01320000, /* 01320000 //C 0f6c9  2149 mvzl	r3,0 */
0x0000f6ca, 0x06014203, /* 06014203 //C 0f6ca  2151 getbz	r0,r2,r3 */
0x0000f6cb, 0x020b0000, /* 020b0000 //C 0f6cb  2152 sz	r0 */
0x0000f6cc, 0x2400f696, /* 2400f696 //C 0f6cc  2153 NZ call	putchar */
0x0000f6cd, 0x11f2f6c5, /* 11f2f6c5 //C 0f6cd  2154 jz	pes_next */
0x0000f6ce, 0x01340001, /* 01340001 //C 0f6ce  2155 inc	r3 */
0x0000f6cf, 0x01380004, /* 01380004 //C 0f6cf  2156 cmp	r3,4 */
0x0000f6d0, 0x21f2f6ca, /* 21f2f6ca //C 0f6d0  2157 jnz	pes_byte */
0x0000f6d1, 0x01f2f6c5, /* 01f2f6c5 //C 0f6d1  2158 jmp	pes_next */
0x0000f6d2, 0x00e00100, /* 00e00100 //C 0f6d2  2160 mov	LR,r1 */
0x0000f6d3, 0x0f3d0000, /* 0f3d0000 //C 0f6d3  2161 pop	r3 */
0x0000f6d4, 0x0f2d0000, /* 0f2d0000 //C 0f6d4  2162 pop	r2 */
0x0000f6d5, 0x0f1d0000, /* 0f1d0000 //C 0f6d5  2163 pop	r1 */
0x0000f6d6, 0x0f0d0000, /* 0f0d0000 //C 0f6d6  2164 pop	r0 */
0x0000f6d7, 0x00f00e00, /* 00f00e00 //C 0f6d7  2165 ret */
0x0000f6d8, 0x0ded0000, /* 0ded0000 //C 0f6d8  2173 push	lr */
0x0000f6d9, 0x0400f6a1, /* 0400f6a1 //C 0f6d9  2174 call	prints */
0x0000f6da, 0x0d0d0000, /* 0d0d0000 //C 0f6da  2175 push	r0 */
0x0000f6db, 0x0102000a, /* 0102000a //C 0f6db  2176 mvzl	r0,LF */
0x0000f6dc, 0x0400f696, /* 0400f696 //C 0f6dc  2177 call	putchar */
0x0000f6dd, 0x0f0d0000, /* 0f0d0000 //C 0f6dd  2178 pop	r0 */
0x0000f6de, 0x0ffd0000, /* 0ffd0000 //C 0f6de  2179 pop	pc */
0x0000f6df, 0x0ded0000, /* 0ded0000 //C 0f6df  2186 push	lr */
0x0000f6e0, 0x0d0d0000, /* 0d0d0000 //C 0f6e0  2187 push	r0 */
0x0000f6e1, 0x0d1d0000, /* 0d1d0000 //C 0f6e1  2188 push	r1 */
0x0000f6e2, 0x0d2d0000, /* 0d2d0000 //C 0f6e2  2189 push	r2 */
0x0000f6e3, 0x0d3d0000, /* 0d3d0000 //C 0f6e3  2190 push	r3 */
0x0000f6e4, 0x0d4d0000, /* 0d4d0000 //C 0f6e4  2191 push	r4 */
0x0000f6e5, 0x00300000, /* 00300000 //C 0f6e5  2192 mov	r3,r0 */
0x0000f6e6, 0x01220000, /* 01220000 //C 0f6e6  2193 mvzl	r2,0 */
0x0000f6e7, 0x01420001, /* 01420001 //C 0f6e7  2194 mvzl	r4,1 */
0x0000f6e8, 0x01020000, /* 01020000 //C 0f6e8  2197 mvzl	r0,0 */
0x0000f6e9, 0x02380000, /* 02380000 //C 0f6e9  2198 shl	r3 */
0x0000f6ea, 0x02070000, /* 02070000 //C 0f6ea  2199 rol	r0 */
0x0000f6eb, 0x02380000, /* 02380000 //C 0f6eb  2200 shl	r3 */
0x0000f6ec, 0x02070000, /* 02070000 //C 0f6ec  2201 rol	r0 */
0x0000f6ed, 0x02380000, /* 02380000 //C 0f6ed  2202 shl	r3 */
0x0000f6ee, 0x02070000, /* 02070000 //C 0f6ee  2203 rol	r0 */
0x0000f6ef, 0x02380000, /* 02380000 //C 0f6ef  2204 shl	r3 */
0x0000f6f0, 0x02070000, /* 02070000 //C 0f6f0  2205 rol	r0 */
0x0000f6f1, 0x0400f539, /* 0400f539 //C 0f6f1  2206 call	value2Hexchar */
0x0000f6f2, 0x0400f696, /* 0400f696 //C 0f6f2  2207 call	putchar */
0x0000f6f3, 0x01240001, /* 01240001 //C 0f6f3  2208 add	r2,1 */
0x0000f6f4, 0x01280008, /* 01280008 //C 0f6f4  2209 cmp	r2,8 */
0x0000f6f5, 0x11f2f6ff, /* 11f2f6ff //C 0f6f5  2210 jz	print_vhex_ret */
0x0000f6f6, 0x021b0000, /* 021b0000 //C 0f6f6  2211 sz	r1 */
0x0000f6f7, 0x11f2f6fd, /* 11f2f6fd //C 0f6f7  2212 jz	print_vhex_nosep */
0x0000f6f8, 0x00480100, /* 00480100 //C 0f6f8  2213 cmp	r4,r1 */
0x0000f6f9, 0x21f2f6fd, /* 21f2f6fd //C 0f6f9  2214 jnz	print_vhex_nosep */
0x0000f6fa, 0x0102005f, /* 0102005f //C 0f6fa  2215 mvzl	r0,'_' */
0x0000f6fb, 0x0400f696, /* 0400f696 //C 0f6fb  2216 call	putchar */
0x0000f6fc, 0x01420000, /* 01420000 //C 0f6fc  2217 mvzl	r4,0 */
0x0000f6fd, 0x01440001, /* 01440001 //C 0f6fd  2219 add	r4,1 */
0x0000f6fe, 0x01f2f6e8, /* 01f2f6e8 //C 0f6fe  2220 jmp	print_vhex_cyc */
0x0000f6ff, 0x0f4d0000, /* 0f4d0000 //C 0f6ff  2222 pop	r4 */
0x0000f700, 0x0f3d0000, /* 0f3d0000 //C 0f700  2223 pop	r3 */
0x0000f701, 0x0f2d0000, /* 0f2d0000 //C 0f701  2224 pop	r2 */
0x0000f702, 0x0f1d0000, /* 0f1d0000 //C 0f702  2225 pop	r1 */
0x0000f703, 0x0f0d0000, /* 0f0d0000 //C 0f703  2226 pop	r0 */
0x0000f704, 0x0ffd0000, /* 0ffd0000 //C 0f704  2227 pop	pc */
0x0000f705, 0x0ded0000, /* 0ded0000 //C 0f705  2234 push	lr */
0x0000f706, 0x0400f582, /* 0400f582 //C 0f706  2235 call	itoa */
0x0000f707, 0x0102f5d8, /* 0102f5d8 //C 0f707  2236 mvzl	r0,itoa_buffer */
0x0000f708, 0x0400f6a1, /* 0400f6a1 //C 0f708  2237 call	prints */
0x0000f709, 0x0ffd0000, /* 0ffd0000 //C 0f709  2238 pop	pc */
0x0000f70a, 0x0ded0000, /* 0ded0000 //C 0f70a  2245 push	lr */
0x0000f70b, 0x0d0d0000, /* 0d0d0000 //C 0f70b  2246 push	r0 */
0x0000f70c, 0x0d1d0000, /* 0d1d0000 //C 0f70c  2247 push	r1 */
0x0000f70d, 0x0112f5d8, /* 0112f5d8 //C 0f70d  2248 mvzl	r1,itoa_buffer */
0x0000f70e, 0x0400f5af, /* 0400f5af //C 0f70e  2249 call	bin2asc */
0x0000f70f, 0x0102f5d8, /* 0102f5d8 //C 0f70f  2250 mvzl	r0,itoa_buffer */
0x0000f710, 0x0400f6a1, /* 0400f6a1 //C 0f710  2251 call	prints */
0x0000f711, 0x0f1d0000, /* 0f1d0000 //C 0f711  2252 pop	r1 */
0x0000f712, 0x0f0d0000, /* 0f0d0000 //C 0f712  2253 pop	r0 */
0x0000f713, 0x0ffd0000, /* 0ffd0000 //C 0f713  2254 pop	pc */
0x0000f714, 0x00000000, /* 00000000 //C 0f714  2257 printf_left_align:	.ds	1 */
0x0000f715, 0x00000000, /* 00000000 //C 0f715  2258 printf_show_sign:	.ds	1 */
0x0000f716, 0x00000000, /* 00000000 //C 0f716  2259 printf_fill_zero:	.ds	1 */
0x0000f717, 0x00000000, /* 00000000 //C 0f717  2260 printf_min_len:		.ds	1 */
0x0000f718, 0x00000000, /* 00000000 //C 0f718  2262 preg1:	.ds	1 */
0x0000f719, 0x00000000, /* 00000000 //C 0f719  2263 preg2:	.ds	1 */
0x0000f71a, 0x00000000, /* 00000000 //C 0f71a  2264 preg3:	.ds	1 */
0x0000f71b, 0x00000000, /* 00000000 //C 0f71b  2265 preg4:	.ds	1 */
0x0000f71c, 0x00000000, /* 00000000 //C 0f71c  2266 preg5:	.ds	1 */
0x0000f71d, 0x00000000, /* 00000000 //C 0f71d  2267 preg6:	.ds	1 */
0x0000f71e, 0x00000000, /* 00000000 //C 0f71e  2268 preg7:	.ds	1 */
0x0000f71f, 0x00000000, /* 00000000 //C 0f71f  2269 preg8:	.ds	1 */
0x0000f720, 0x00000000, /* 00000000 //C 0f720  2270 preg9:	.ds	1 */
0x0000f721, 0x00000000, /* 00000000 //C 0f721  2271 preg10:	.ds	1 */
0x0000f722, 0x00000000, /* 00000000 //C 0f722  2272 preg11:	.ds	1 */
0x0000f723, 0x00000000, /* 00000000 //C 0f723  2273 preg12:	.ds	1 */
0x0000f724, 0x020b0000, /* 020b0000 //C 0f724  2280 sz	r0		; check str pointer */
0x0000f725, 0x10f00e00, /* 10f00e00 //C 0f725  2281 Z ret */
0x0000f726, 0x0ded0000, /* 0ded0000 //C 0f726  2282 push	lr */
0x0000f727, 0x0d0d0000, /* 0d0d0000 //C 0f727  2283 push	r0 */
0x0000f728, 0x0d1d0000, /* 0d1d0000 //C 0f728  2284 push	r1 */
0x0000f729, 0x0d3d0000, /* 0d3d0000 //C 0f729  2285 push	r3 */
0x0000f72a, 0x0d4d0000, /* 0d4d0000 //C 0f72a  2286 push	r4 */
0x0000f72b, 0x0d5d0000, /* 0d5d0000 //C 0f72b  2287 push	r5 */
0x0000f72c, 0x0610f718, /* 0610f718 //C 0f72c  2289 st	r1,preg1 */
0x0000f72d, 0x0620f719, /* 0620f719 //C 0f72d  2290 st	r2,preg2 */
0x0000f72e, 0x0630f71a, /* 0630f71a //C 0f72e  2291 st	r3,preg3 */
0x0000f72f, 0x0640f71b, /* 0640f71b //C 0f72f  2292 st	r4,preg4 */
0x0000f730, 0x0650f71c, /* 0650f71c //C 0f730  2293 st	r5,preg5 */
0x0000f731, 0x0660f71d, /* 0660f71d //C 0f731  2294 st	r6,preg6 */
0x0000f732, 0x0670f71e, /* 0670f71e //C 0f732  2295 st	r7,preg7 */
0x0000f733, 0x0680f71f, /* 0680f71f //C 0f733  2296 st	r8,preg8 */
0x0000f734, 0x0690f720, /* 0690f720 //C 0f734  2297 st	r9,preg9 */
0x0000f735, 0x06a0f721, /* 06a0f721 //C 0f735  2298 st	r10,preg10 */
0x0000f736, 0x06b0f722, /* 06b0f722 //C 0f736  2299 st	r11,preg11 */
0x0000f737, 0x06c0f723, /* 06c0f723 //C 0f737  2300 st	r12,preg12 */
0x0000f738, 0x00200000, /* 00200000 //C 0f738  2302 mov	r2,r0		; pointer to format string */
0x0000f739, 0x0112f718, /* 0112f718 //C 0f739  2303 mvzl	r1,preg1	; pointer to params */
0x0000f73a, 0x01320000, /* 01320000 //C 0f73a  2304 mvzl	r3,0		; byte idx in packed str */
0x0000f73b, 0x01420000, /* 01420000 //C 0f73b  2305 mvzl	r4,0		; bool: len reading mode */
0x0000f73c, 0x0e020000, /* 0e020000 //C 0f73c  2308 ld	r0,r2		; get next char */
0x0000f73d, 0x020b0000, /* 020b0000 //C 0f73d  2309 sz	r0		; is it EOS? */
0x0000f73e, 0x11f2f7d4, /* 11f2f7d4 //C 0f73e  2310 jz	printf_ret */
0x0000f73f, 0x06014003, /* 06014003 //C 0f73f  2311 getbz	r0,r0,r3	; pick next byte */
0x0000f740, 0x020b0000, /* 020b0000 //C 0f740  2312 sz	r0		; is it null? */
0x0000f741, 0x11f2f7d1, /* 11f2f7d1 //C 0f741  2313 jz	printf_nextword	; no more non-nulls */
0x0000f742, 0x01080025, /* 01080025 //C 0f742  2315 cmp	r0,'%'		; is it a format char? */
0x0000f743, 0x21f2f7cd, /* 21f2f7cd //C 0f743  2316 jnz	printf_print */
0x0000f744, 0x01520000, /* 01520000 //C 0f744  2319 mvzl	r5,0 */
0x0000f745, 0x0650f714, /* 0650f714 //C 0f745  2320 st	r5,printf_left_align */
0x0000f746, 0x0650f715, /* 0650f715 //C 0f746  2321 st	r5,printf_show_sign */
0x0000f747, 0x0650f716, /* 0650f716 //C 0f747  2322 st	r5,printf_fill_zero */
0x0000f748, 0x0650f717, /* 0650f717 //C 0f748  2323 st	r5,printf_min_len */
0x0000f749, 0x01340001, /* 01340001 //C 0f749  2325 inc	r3 */
0x0000f74a, 0x01380004, /* 01380004 //C 0f74a  2326 cmp	r3,4 */
0x0000f74b, 0x21f2f74e, /* 21f2f74e //C 0f74b  2327 jnz	printf_l3 */
0x0000f74c, 0x01320000, /* 01320000 //C 0f74c  2329 mvzl	r3,0 */
0x0000f74d, 0x01240001, /* 01240001 //C 0f74d  2330 inc	r2		; go to format char */
0x0000f74e, 0x0e020000, /* 0e020000 //C 0f74e  2332 ld	r0,r2 */
0x0000f74f, 0x020b0000, /* 020b0000 //C 0f74f  2333 sz	r0		; is it EOS? */
0x0000f750, 0x11f2f7d4, /* 11f2f7d4 //C 0f750  2334 jz	printf_ret */
0x0000f751, 0x06014003, /* 06014003 //C 0f751  2335 getbz	r0,r0,r3 */
0x0000f752, 0x020b0000, /* 020b0000 //C 0f752  2336 sz	r0 */
0x0000f753, 0x11f2f74c, /* 11f2f74c //C 0f753  2337 jz	printf_l4 */
0x0000f754, 0x024b0000, /* 024b0000 //C 0f754  2340 sz	r4		; len reading? */
0x0000f755, 0x11f2f761, /* 11f2f761 //C 0f755  2341 jz	printf_nolen_read */
0x0000f756, 0x01080030, /* 01080030 //C 0f756  2343 cmp	r0,'0'		; when non-digit found: */
0x0000f757, 0x41f2f760, /* 41f2f760 //C 0f757  2344 ULT jmp	printf_len_read_exit */
0x0000f758, 0x01080039, /* 01080039 //C 0f758  2345 cmp	r0,'9' */
0x0000f759, 0x91f2f760, /* 91f2f760 //C 0f759  2346 UGT jmp	printf_len_read_exit */
0x0000f75a, 0x01060030, /* 01060030 //C 0f75a  2348 sub	r0,'0'		; convert to binary */
0x0000f75b, 0x0750f717, /* 0750f717 //C 0f75b  2349 ld	r5,printf_min_len ; and mix to parameter */
0x0000f75c, 0x0159000a, /* 0159000a //C 0f75c  2350 mul	r5,10 */
0x0000f75d, 0x00540000, /* 00540000 //C 0f75d  2351 add	r5,r0 */
0x0000f75e, 0x0650f717, /* 0650f717 //C 0f75e  2352 st	r5,printf_min_len */
0x0000f75f, 0x01f2f749, /* 01f2f749 //C 0f75f  2353 jmp	printf_fmt_next */
0x0000f760, 0x01420000, /* 01420000 //C 0f760  2355 mvzl	r4,0 */
0x0000f761, 0x0108002b, /* 0108002b //C 0f761  2358 cmp	r0,'+' */
0x0000f762, 0x21f2f766, /* 21f2f766 //C 0f762  2359 jnz	printf_n1 */
0x0000f763, 0x01020001, /* 01020001 //C 0f763  2360 mvzl	r0,1 */
0x0000f764, 0x0600f715, /* 0600f715 //C 0f764  2361 st	r0,printf_show_sign */
0x0000f765, 0x01f2f749, /* 01f2f749 //C 0f765  2362 jmp	printf_fmt_next */
0x0000f766, 0x0108002d, /* 0108002d //C 0f766  2364 cmp	r0,'-' */
0x0000f767, 0x21f2f76b, /* 21f2f76b //C 0f767  2365 jnz	printf_n2 */
0x0000f768, 0x01020001, /* 01020001 //C 0f768  2366 mvzl	r0,1 */
0x0000f769, 0x0600f714, /* 0600f714 //C 0f769  2367 st	r0,printf_left_align */
0x0000f76a, 0x01f2f749, /* 01f2f749 //C 0f76a  2368 jmp	printf_fmt_next */
0x0000f76b, 0x01080030, /* 01080030 //C 0f76b  2370 cmp	r0,'0' */
0x0000f76c, 0x21f2f770, /* 21f2f770 //C 0f76c  2371 jnz	printf_n3 */
0x0000f76d, 0x01020001, /* 01020001 //C 0f76d  2372 mvzl	r0,1 */
0x0000f76e, 0x0600f716, /* 0600f716 //C 0f76e  2373 st	r0,printf_fill_zero */
0x0000f76f, 0x01f2f749, /* 01f2f749 //C 0f76f  2374 jmp	printf_fmt_next */
0x0000f770, 0x01080031, /* 01080031 //C 0f770  2376 cmp	r0,'1' */
0x0000f771, 0x41f2f776, /* 41f2f776 //C 0f771  2377 ULT jmp	printf_n4 */
0x0000f772, 0x01080039, /* 01080039 //C 0f772  2378 cmp	r0,'9' */
0x0000f773, 0x91f2f776, /* 91f2f776 //C 0f773  2379 UGT jmp	printf_n4 */
0x0000f774, 0x01420001, /* 01420001 //C 0f774  2380 mvzl	r4,1 */
0x0000f775, 0x01f2f75a, /* 01f2f75a //C 0f775  2381 jmp	printf_add2len */
0x0000f776, 0x01080025, /* 01080025 //C 0f776  2383 cmp	r0,'%'		; % is used to print % */
0x0000f777, 0x11f2f7cd, /* 11f2f7cd //C 0f777  2384 jz	printf_print */
0x0000f778, 0x01080075, /* 01080075 //C 0f778  2386 cmp	r0,'u'		; u print unsigned in decimal */
0x0000f779, 0x21f2f780, /* 21f2f780 //C 0f779  2387 jnz	printf_notu */
0x0000f77a, 0x0e010000, /* 0e010000 //C 0f77a  2391 ld	r0,r1 */
0x0000f77b, 0x01140001, /* 01140001 //C 0f77b  2392 inc	r1 */
0x0000f77c, 0x0400f5a0, /* 0400f5a0 //C 0f77c  2393 call	utoa */
0x0000f77d, 0x0102f5d8, /* 0102f5d8 //C 0f77d  2394 mvzl	r0,itoa_buffer */
0x0000f77e, 0x0400f7e3, /* 0400f7e3 //C 0f77e  2395 call	printf_pr */
0x0000f77f, 0x01f2f7ce, /* 01f2f7ce //C 0f77f  2396 jmp	printf_next */
0x0000f780, 0x01080064, /* 01080064 //C 0f780  2399 cmp	r0,'d'		;d print signed in decimal */
0x0000f781, 0x21f2f792, /* 21f2f792 //C 0f781  2400 jnz	printf_notd */
0x0000f782, 0x0e010000, /* 0e010000 //C 0f782  2404 ld	r0,r1 */
0x0000f783, 0x01140001, /* 01140001 //C 0f783  2405 inc	r1 */
0x0000f784, 0x0750f715, /* 0750f715 //C 0f784  2406 ld	r5,printf_show_sign */
0x0000f785, 0x025b0000, /* 025b0000 //C 0f785  2407 sz	r5 */
0x0000f786, 0x21f2f78c, /* 21f2f78c //C 0f786  2408 jnz	printf_d_sign */
0x0000f787, 0x020b0000, /* 020b0000 //C 0f787  2410 sz	r0 */
0x0000f788, 0x51520000, /* 51520000 //C 0f788  2411 S1 mvzl	r5,0 */
0x0000f789, 0x5650f716, /* 5650f716 //C 0f789  2412 S1 st	r5,printf_fill_zero */
0x0000f78a, 0x0400f582, /* 0400f582 //C 0f78a  2413 call	itoa */
0x0000f78b, 0x01f2f78f, /* 01f2f78f //C 0f78b  2414 jmp	printf_d_pr */
0x0000f78c, 0x01520000, /* 01520000 //C 0f78c  2416 mvzl	r5,0 */
0x0000f78d, 0x0650f716, /* 0650f716 //C 0f78d  2417 st	r5,printf_fill_zero */
0x0000f78e, 0x0400f593, /* 0400f593 //C 0f78e  2418 call	itosa */
0x0000f78f, 0x0102f5d8, /* 0102f5d8 //C 0f78f  2420 mvzl	r0,itoa_buffer */
0x0000f790, 0x0400f7e3, /* 0400f7e3 //C 0f790  2421 call	printf_pr */
0x0000f791, 0x01f2f7ce, /* 01f2f7ce //C 0f791  2422 jmp	printf_next */
0x0000f792, 0x01080078, /* 01080078 //C 0f792  2425 cmp	r0,'x' */
0x0000f793, 0x21f2f7a6, /* 21f2f7a6 //C 0f793  2426 jnz	printf_notx */
0x0000f794, 0x0e010000, /* 0e010000 //C 0f794  2430 ld	r0,r1 */
0x0000f795, 0x01140001, /* 01140001 //C 0f795  2431 inc	r1 */
0x0000f796, 0x01520000, /* 01520000 //C 0f796  2432 mvzl	r5,0 */
0x0000f797, 0x0650f715, /* 0650f715 //C 0f797  2433 st	r5,printf_show_sign */
0x0000f798, 0x0750f717, /* 0750f717 //C 0f798  2434 ld	r5,printf_min_len */
0x0000f799, 0x025b0000, /* 025b0000 //C 0f799  2435 sz	r5 */
0x0000f79a, 0x21f2f79e, /* 21f2f79e //C 0f79a  2436 jnz	printf_x_len */
0x0000f79b, 0x0400f604, /* 0400f604 //C 0f79b  2438 call	utoh */
0x0000f79c, 0x0102f5d8, /* 0102f5d8 //C 0f79c  2439 mvzl	r0,itoa_buffer */
0x0000f79d, 0x01f2f7a4, /* 01f2f7a4 //C 0f79d  2440 jmp	printf_x_do */
0x0000f79e, 0x01580008, /* 01580008 //C 0f79e  2442 cmp	r5,8 */
0x0000f79f, 0x91f2f79b, /* 91f2f79b //C 0f79f  2443 UGT jmp	printf_x_def */
0x0000f7a0, 0x0400f62f, /* 0400f62f //C 0f7a0  2445 call	utoh32 */
0x0000f7a1, 0x0102f5d8, /* 0102f5d8 //C 0f7a1  2446 mvzl	r0,itoa_buffer */
0x0000f7a2, 0x01040008, /* 01040008 //C 0f7a2  2447 add	r0,8 */
0x0000f7a3, 0x00060500, /* 00060500 //C 0f7a3  2448 sub	r0,r5 */
0x0000f7a4, 0x0400f7e3, /* 0400f7e3 //C 0f7a4  2450 call	printf_pr */
0x0000f7a5, 0x01f2f7ce, /* 01f2f7ce //C 0f7a5  2451 jmp	printf_next */
0x0000f7a6, 0x01080073, /* 01080073 //C 0f7a6  2454 cmp	r0,'s' */
0x0000f7a7, 0x21f2f7ae, /* 21f2f7ae //C 0f7a7  2455 jnz	printf_nots */
0x0000f7a8, 0x0e010000, /* 0e010000 //C 0f7a8  2459 ld	r0,r1 */
0x0000f7a9, 0x01140001, /* 01140001 //C 0f7a9  2460 inc	r1 */
0x0000f7aa, 0x01520000, /* 01520000 //C 0f7aa  2461 mvzl	r5,0 */
0x0000f7ab, 0x0650f716, /* 0650f716 //C 0f7ab  2462 st	r5,printf_fill_zero */
0x0000f7ac, 0x0400f7e3, /* 0400f7e3 //C 0f7ac  2463 call	printf_pr */
0x0000f7ad, 0x01f2f7ce, /* 01f2f7ce //C 0f7ad  2464 jmp	printf_next */
0x0000f7ae, 0x01080063, /* 01080063 //C 0f7ae  2467 cmp	r0,'c' */
0x0000f7af, 0x21f2f7b4, /* 21f2f7b4 //C 0f7af  2468 jnz	printf_notc */
0x0000f7b0, 0x0e010000, /* 0e010000 //C 0f7b0  2472 ld	r0,r1 */
0x0000f7b1, 0x01140001, /* 01140001 //C 0f7b1  2473 inc	r1 */
0x0000f7b2, 0x0400f696, /* 0400f696 //C 0f7b2  2474 call	putchar */
0x0000f7b3, 0x01f2f7ce, /* 01f2f7ce //C 0f7b3  2475 jmp	printf_next */
0x0000f7b4, 0x01080062, /* 01080062 //C 0f7b4  2478 cmp	r0,'b' */
0x0000f7b5, 0x21f2f7c4, /* 21f2f7c4 //C 0f7b5  2479 jnz	printf_notb */
0x0000f7b6, 0x0e010000, /* 0e010000 //C 0f7b6  2483 ld	r0,r1 */
0x0000f7b7, 0x01140001, /* 01140001 //C 0f7b7  2484 inc	r1 */
0x0000f7b8, 0x01520000, /* 01520000 //C 0f7b8  2485 mvzl	r5,0 */
0x0000f7b9, 0x0650f715, /* 0650f715 //C 0f7b9  2486 st	r5,printf_show_sign */
0x0000f7ba, 0x0400f674, /* 0400f674 //C 0f7ba  2487 call	btoa */
0x0000f7bb, 0x0102f5d8, /* 0102f5d8 //C 0f7bb  2488 mvzl	r0,itoa_buffer */
0x0000f7bc, 0x0750f717, /* 0750f717 //C 0f7bc  2489 ld	r5,printf_min_len */
0x0000f7bd, 0x025b0000, /* 025b0000 //C 0f7bd  2490 sz	r5 */
0x0000f7be, 0x11f2f7c2, /* 11f2f7c2 //C 0f7be  2491 jz	printf_b_do */
0x0000f7bf, 0x01580020, /* 01580020 //C 0f7bf  2493 cmp	r5,32 */
0x0000f7c0, 0xa10a0020, /* a10a0020 //C 0f7c0  2496 ULE plus r0,32 */
0x0000f7c1, 0xa0060500, /* a0060500 //C 0f7c1  2497 ULE sub	r0,r5 */
0x0000f7c2, 0x0400f7e3, /* 0400f7e3 //C 0f7c2  2499 call	printf_pr */
0x0000f7c3, 0x01f2f7ce, /* 01f2f7ce //C 0f7c3  2500 jmp	printf_next */
0x0000f7c4, 0x01080070, /* 01080070 //C 0f7c4  2503 cmp	r0,'p' */
0x0000f7c5, 0x21f2f7cc, /* 21f2f7cc //C 0f7c5  2504 jnz	printf_notp */
0x0000f7c6, 0x0e010000, /* 0e010000 //C 0f7c6  2508 ld	r0,r1 */
0x0000f7c7, 0x01140001, /* 01140001 //C 0f7c7  2509 inc	r1 */
0x0000f7c8, 0x0400f650, /* 0400f650 //C 0f7c8  2510 call	ptoa */
0x0000f7c9, 0x0102f5d8, /* 0102f5d8 //C 0f7c9  2511 mvzl	r0,itoa_buffer */
0x0000f7ca, 0x0400f7e3, /* 0400f7e3 //C 0f7ca  2512 call	printf_pr */
0x0000f7cb, 0x01f2f7ce, /* 01f2f7ce //C 0f7cb  2513 jmp	printf_next */
0x0000f7cc, 0x01f2f7ce, /* 01f2f7ce //C 0f7cc  2516 jmp	printf_next */
0x0000f7cd, 0x0400f696, /* 0400f696 //C 0f7cd  2519 call	putchar		; print actual char */
0x0000f7ce, 0x01340001, /* 01340001 //C 0f7ce  2521 inc	r3		; next byte in word */
0x0000f7cf, 0x01380004, /* 01380004 //C 0f7cf  2522 cmp	r3,4		; all 4 processed? */
0x0000f7d0, 0x21f2f73c, /* 21f2f73c //C 0f7d0  2523 jnz	printf_cyc */
0x0000f7d1, 0x01240001, /* 01240001 //C 0f7d1  2525 inc	r2		; inc string ptr */
0x0000f7d2, 0x01320000, /* 01320000 //C 0f7d2  2526 mvzl	r3,0		; restart byte idx */
0x0000f7d3, 0x01f2f73c, /* 01f2f73c //C 0f7d3  2527 jmp	printf_cyc */
0x0000f7d4, 0x07c0f723, /* 07c0f723 //C 0f7d4  2530 ld	r12,preg12 */
0x0000f7d5, 0x07b0f722, /* 07b0f722 //C 0f7d5  2531 ld	r11,preg11 */
0x0000f7d6, 0x07a0f721, /* 07a0f721 //C 0f7d6  2532 ld	r10,preg10 */
0x0000f7d7, 0x0790f720, /* 0790f720 //C 0f7d7  2533 ld	r9,preg9 */
0x0000f7d8, 0x0780f71f, /* 0780f71f //C 0f7d8  2534 ld	r8,preg8 */
0x0000f7d9, 0x0770f71e, /* 0770f71e //C 0f7d9  2535 ld	r7,preg7 */
0x0000f7da, 0x0760f71d, /* 0760f71d //C 0f7da  2536 ld	r6,preg6 */
0x0000f7db, 0x0750f71c, /* 0750f71c //C 0f7db  2537 ld	r5,preg5 */
0x0000f7dc, 0x0740f71b, /* 0740f71b //C 0f7dc  2538 ld	r4,preg4 */
0x0000f7dd, 0x0f5d0000, /* 0f5d0000 //C 0f7dd  2540 pop	r5 */
0x0000f7de, 0x0f4d0000, /* 0f4d0000 //C 0f7de  2541 pop	r4 */
0x0000f7df, 0x0f3d0000, /* 0f3d0000 //C 0f7df  2542 pop	r3 */
0x0000f7e0, 0x0f1d0000, /* 0f1d0000 //C 0f7e0  2543 pop	r1 */
0x0000f7e1, 0x0f0d0000, /* 0f0d0000 //C 0f7e1  2544 pop	r0 */
0x0000f7e2, 0x0ffd0000, /* 0ffd0000 //C 0f7e2  2545 pop	pc */
0x0000f7e3, 0x020b0000, /* 020b0000 //C 0f7e3  2549 sz	r0 */
0x0000f7e4, 0x10f00e00, /* 10f00e00 //C 0f7e4  2550 Z ret */
0x0000f7e5, 0x0ded0000, /* 0ded0000 //C 0f7e5  2551 push	lr */
0x0000f7e6, 0x0d0d0000, /* 0d0d0000 //C 0f7e6  2552 push	r0 */
0x0000f7e7, 0x0d1d0000, /* 0d1d0000 //C 0f7e7  2553 push	r1 */
0x0000f7e8, 0x0d2d0000, /* 0d2d0000 //C 0f7e8  2554 push	r2 */
0x0000f7e9, 0x0d4d0000, /* 0d4d0000 //C 0f7e9  2555 push	r4 */
0x0000f7ea, 0x0710f717, /* 0710f717 //C 0f7ea  2556 ld	r1,printf_min_len */
0x0000f7eb, 0x021b0000, /* 021b0000 //C 0f7eb  2557 sz	r1 */
0x0000f7ec, 0x21f2f7ef, /* 21f2f7ef //C 0f7ec  2558 jnz	pp_use_len */
0x0000f7ed, 0x0400f6a1, /* 0400f6a1 //C 0f7ed  2560 call	prints */
0x0000f7ee, 0x01f2f7fd, /* 01f2f7fd //C 0f7ee  2561 jmp	pp_ret */
0x0000f7ef, 0x0400f508, /* 0400f508 //C 0f7ef  2563 call	strlen		; R4= str length */
0x0000f7f0, 0x00160400, /* 00160400 //C 0f7f0  2564 sub	r1,r4		; R1= fill length */
0x0000f7f1, 0x0720f714, /* 0720f714 //C 0f7f1  2565 ld	r2,printf_left_align */
0x0000f7f2, 0x022b0000, /* 022b0000 //C 0f7f2  2566 sz	r2 */
0x0000f7f3, 0x21f2f7fa, /* 21f2f7fa //C 0f7f3  2567 jnz	pp_left */
0x0000f7f4, 0x0d0d0000, /* 0d0d0000 //C 0f7f4  2569 push	r0 */
0x0000f7f5, 0x00000100, /* 00000100 //C 0f7f5  2570 mov	r0,r1 */
0x0000f7f6, 0x0400f802, /* 0400f802 //C 0f7f6  2571 call	printf_fill */
0x0000f7f7, 0x0f0d0000, /* 0f0d0000 //C 0f7f7  2572 pop	r0 */
0x0000f7f8, 0x0400f6a1, /* 0400f6a1 //C 0f7f8  2573 call	prints */
0x0000f7f9, 0x01f2f7fd, /* 01f2f7fd //C 0f7f9  2574 jmp	pp_ret */
0x0000f7fa, 0x0400f6a1, /* 0400f6a1 //C 0f7fa  2576 call	prints */
0x0000f7fb, 0x00000100, /* 00000100 //C 0f7fb  2577 mov	r0,r1 */
0x0000f7fc, 0x0400f802, /* 0400f802 //C 0f7fc  2578 call	printf_fill */
0x0000f7fd, 0x0f4d0000, /* 0f4d0000 //C 0f7fd  2580 pop	r4 */
0x0000f7fe, 0x0f2d0000, /* 0f2d0000 //C 0f7fe  2581 pop	r2 */
0x0000f7ff, 0x0f1d0000, /* 0f1d0000 //C 0f7ff  2582 pop	r1 */
0x0000f800, 0x0f0d0000, /* 0f0d0000 //C 0f800  2583 pop	r0 */
0x0000f801, 0x0ffd0000, /* 0ffd0000 //C 0f801  2584 pop	pc */
0x0000f802, 0x020b0000, /* 020b0000 //C 0f802  2588 sz	r0 */
0x0000f803, 0x50f00e00, /* 50f00e00 //C 0f803  2589 S1 ret */
0x0000f804, 0x10f00e00, /* 10f00e00 //C 0f804  2590 Z ret */
0x0000f805, 0x0ded0000, /* 0ded0000 //C 0f805  2591 push	lr */
0x0000f806, 0x0d0d0000, /* 0d0d0000 //C 0f806  2592 push	r0 */
0x0000f807, 0x0d1d0000, /* 0d1d0000 //C 0f807  2593 push	r1 */
0x0000f808, 0x00100000, /* 00100000 //C 0f808  2594 mov	r1,r0 */
0x0000f809, 0x0700f714, /* 0700f714 //C 0f809  2595 ld	r0,printf_left_align */
0x0000f80a, 0x020b0000, /* 020b0000 //C 0f80a  2596 sz	r0 */
0x0000f80b, 0x21020020, /* 21020020 //C 0f80b  2597 NZ mvzl	r0,32 */
0x0000f80c, 0x21f2f811, /* 21f2f811 //C 0f80c  2598 jnz	pf_cyc */
0x0000f80d, 0x0700f716, /* 0700f716 //C 0f80d  2599 ld	r0,printf_fill_zero */
0x0000f80e, 0x020b0000, /* 020b0000 //C 0f80e  2600 sz	r0 */
0x0000f80f, 0x21020030, /* 21020030 //C 0f80f  2601 NZ mvzl r0,'0' */
0x0000f810, 0x11020020, /* 11020020 //C 0f810  2602 Z mvzl	r0,32 */
0x0000f811, 0x0400f696, /* 0400f696 //C 0f811  2603 pf_cyc:	call	putchar */
0x0000f812, 0x0114ffff, /* 0114ffff //C 0f812  2604 dec	r1 */
0x0000f813, 0x21f2f811, /* 21f2f811 //C 0f813  2605 jnz	pf_cyc */
0x0000f814, 0x0f1d0000, /* 0f1d0000 //C 0f814  2606 pop	r1 */
0x0000f815, 0x0f0d0000, /* 0f0d0000 //C 0f815  2607 pop	r0 */
0x0000f816, 0x0ffd0000, /* 0ffd0000 //C 0f816  2608 pop	pc */
0x0000f817, 0x0d0d0000, /* 0d0d0000 //C 0f817  2611 push	r0 */
0x0000f818, 0x0d2d0000, /* 0d2d0000 //C 0f818  2612 push	r2 */
0x0000f819, 0x00000e00, /* 00000e00 //C 0f819  2613 mov	r0,LR */
0x0000f81a, 0x0400f724, /* 0400f724 //C 0f81a  2614 call	printf */
0x0000f81b, 0x01240001, /* 01240001 //C 0f81b  2615 inc	r2 */
0x0000f81c, 0x00e00200, /* 00e00200 //C 0f81c  2616 mov	LR,r2 */
0x0000f81d, 0x0f2d0000, /* 0f2d0000 //C 0f81d  2617 pop	r2 */
0x0000f81e, 0x0f0d0000, /* 0f0d0000 //C 0f81e  2618 pop	r0 */
0x0000f81f, 0x00f00e00, /* 00f00e00 //C 0f81f  2619 ret */
0x0000f820, 0x06020100, /* 06020100 //C 0f820  2627 rds	r0,sver */
0x0000f821, 0x00f00e00, /* 00f00e00 //C 0f821  2629 ret */
0x0000f822, 0x00000000, /* 00000000 //C 0f822  2634 line:		ds	100		; line buffer */
0x0000f886, 0x00000000, /* 00000000 //C 0f886  2635 line_ptr:	ds	1		; line pointer (index) */
0x0000f887, 0x00000000, /* 00000000 //C 0f887  2636 at_eol:		ds	1		; bool, true if EOL arrived */
0x0000f888, 0x00000000, /* 00000000 //C 0f888  2637 words:		ds	5		; Tokens of line */
0x0000f88d, 0x00000000, /* 00000000 //C 0f88d  2638 echo:		ds	1		; bool, do echo or not */
0x0000f88e, 0x00000000, /* 00000000 //C 0f88e  2639 dd	0 */
0x0000f88f, 0x00000000, /* 00000000 //C 0f88f  2640 dd	0 */
0x0000f890, 0x00000000, /* 00000000 //C 0f890  2642 dd	0 */
0x0000f891, 0x00000000, /* 00000000 //C 0f891  2643 dd	0 */
0x0000f892, 0x00000000, /* 00000000 //C 0f892  2644 dd	0 */
0x0000f893, 0x00000000, /* 00000000 //C 0f893  2645 dd	0 */
0x0000f894, 0x00000000, /* 00000000 //C 0f894  2646 dd	0 */
0x0000f895, 0x00000000, /* 00000000 //C 0f895  2647 dd	0 */
0x0000f896, 0x00000000, /* 00000000 //C 0f896  2648 dd	0 */
0x0000f897, 0x00000000, /* 00000000 //C 0f897  2649 dd	0 */
0x0000f898, 0x00000000, /* 00000000 //C 0f898  2650 dd	0 */
0x0000f899, 0x00000000, /* 00000000 //C 0f899  2651 dd	0 */
0x0000f89a, 0x00000000, /* 00000000 //C 0f89a  2652 dd	0 */
0x0000f89b, 0x00000000, /* 00000000 //C 0f89b  2653 dd	0 */
0x0000f89c, 0x00000000, /* 00000000 //C 0f89c  2654 dd	0 */
0x0000f89d, 0x00000000, /* 00000000 //C 0f89d  2655 dd	0 */
0x0000f89e, 0x00000000, /* 00000000 //C 0f89e  2656 dd	0 */
0x0000f89f, 0x00000000, /* 00000000 //C 0f89f  2657 dd	0 */
0x0000f8a0, 0x00000000, /* 00000000 //C 0f8a0  2658 dd	0 */
0x0000f8a1, 0x00000050, /* 00000050 //C 0f8a1  2660 db	80 */
0x0000f8a2, 0x0000004d, /* 0000004d //C 0f8a2  2660 db	77 */
0x0000f8a3, 0x0000006f, /* 0000006f //C 0f8a3  2660 db	111 */
0x0000f8a4, 0x0000006e, /* 0000006e //C 0f8a4  2660 db	110 */
0x0000f8a5, 0x00000069, /* 00000069 //C 0f8a5  2660 db	105 */
0x0000f8a6, 0x00000074, /* 00000074 //C 0f8a6  2660 db	116 */
0x0000f8a7, 0x0000006f, /* 0000006f //C 0f8a7  2660 db	111 */
0x0000f8a8, 0x00000072, /* 00000072 //C 0f8a8  2660 db	114 */
0x0000f8a9, 0x0000002c, /* 0000002c //C 0f8a9  2660 db	44 */
0x0000f8aa, 0x00000020, /* 00000020 //C 0f8aa  2660 db	32 */
0x0000f8ab, 0x00000063, /* 00000063 //C 0f8ab  2660 db	99 */
0x0000f8ac, 0x00000070, /* 00000070 //C 0f8ac  2660 db	112 */
0x0000f8ad, 0x00000075, /* 00000075 //C 0f8ad  2660 db	117 */
0x0000f8ae, 0x00000020, /* 00000020 //C 0f8ae  2660 db	32 */
0x0000f8af, 0x00000076, /* 00000076 //C 0f8af  2660 db	118 */
0x0000f8b0, 0x00000025, /* 00000025 //C 0f8b0  2660 db	37 */
0x0000f8b1, 0x00000064, /* 00000064 //C 0f8b1  2660 db	100 */
0x0000f8b2, 0x0000002e, /* 0000002e //C 0f8b2  2660 db	46 */
0x0000f8b3, 0x00000025, /* 00000025 //C 0f8b3  2660 db	37 */
0x0000f8b4, 0x00000064, /* 00000064 //C 0f8b4  2660 db	100 */
0x0000f8b5, 0x0000002e, /* 0000002e //C 0f8b5  2660 db	46 */
0x0000f8b6, 0x00000025, /* 00000025 //C 0f8b6  2660 db	37 */
0x0000f8b7, 0x00000064, /* 00000064 //C 0f8b7  2660 db	100 */
0x0000f8b8, 0x0000000a, /* 0000000a //C 0f8b8  2660 db	10 */
0x0000f8b9, 0x00000000, /* 00000000 //C 0f8b9  2660 db */
0x0000f8ba, 0x00000053, /* 00000053 //C 0f8ba  2661 db	83 */
0x0000f8bb, 0x00000074, /* 00000074 //C 0f8bb  2661 db	116 */
0x0000f8bc, 0x0000006f, /* 0000006f //C 0f8bc  2661 db	111 */
0x0000f8bd, 0x00000070, /* 00000070 //C 0f8bd  2661 db	112 */
0x0000f8be, 0x00000020, /* 00000020 //C 0f8be  2661 db	32 */
0x0000f8bf, 0x00000061, /* 00000061 //C 0f8bf  2661 db	97 */
0x0000f8c0, 0x00000074, /* 00000074 //C 0f8c0  2661 db	116 */
0x0000f8c1, 0x0000003a, /* 0000003a //C 0f8c1  2661 db	58 */
0x0000f8c2, 0x00000020, /* 00000020 //C 0f8c2  2661 db	32 */
0x0000f8c3, 0x00000000, /* 00000000 //C 0f8c3  2661 db */
0x0000f8c4, 0x00000008, /* 00000008 //C 0f8c4  2662 db	8 */
0x0000f8c5, 0x00000020, /* 00000020 //C 0f8c5  2662 db	32 */
0x0000f8c6, 0x00000008, /* 00000008 //C 0f8c6  2662 db	8 */
0x0000f8c7, 0x00000000, /* 00000000 //C 0f8c7  2662 db	0 */
0x0000f8c8, 0x0000003a, /* 0000003a //C 0f8c8  2663 db	58 */
0x0000f8c9, 0x00000000, /* 00000000 //C 0f8c9  2663 db */
0x0000f8ca, 0x00000020, /* 00000020 //C 0f8ca  2664 db	32 */
0x0000f8cb, 0x0000003b, /* 0000003b //C 0f8cb  2664 db	59 */
0x0000f8cc, 0x00000009, /* 00000009 //C 0f8cc  2664 db	9 */
0x0000f8cd, 0x0000000b, /* 0000000b //C 0f8cd  2664 db	11 */
0x0000f8ce, 0x0000002c, /* 0000002c //C 0f8ce  2664 db	44 */
0x0000f8cf, 0x0000003d, /* 0000003d //C 0f8cf  2664 db	61 */
0x0000f8d0, 0x0000005b, /* 0000005b //C 0f8d0  2664 db	91 */
0x0000f8d1, 0x0000005d, /* 0000005d //C 0f8d1  2664 db	93 */
0x0000f8d2, 0x00000000, /* 00000000 //C 0f8d2  2664 db */
0x0000f8d3, 0x00000028, /* 00000028 //C 0f8d3  2665 db	40 */
0x0000f8d4, 0x0000006e, /* 0000006e //C 0f8d4  2665 db	110 */
0x0000f8d5, 0x00000075, /* 00000075 //C 0f8d5  2665 db	117 */
0x0000f8d6, 0x0000006c, /* 0000006c //C 0f8d6  2665 db	108 */
0x0000f8d7, 0x0000006c, /* 0000006c //C 0f8d7  2665 db	108 */
0x0000f8d8, 0x00000029, /* 00000029 //C 0f8d8  2665 db	41 */
0x0000f8d9, 0x00000000, /* 00000000 //C 0f8d9  2665 db */
0x0000f8da, 0x00000000, /* 00000000 //C 0f8da  2666 db	0 */
0x0000f8db, 0x00000000, /* 00000000 //C 0f8db  2667 db	0 */
0x0000f8dc, 0x00000000, /* 00000000 //C 0f8dc  2668 sc_buffer:	ds	10 */
0x0000f8e6, 0x0000f1b0, /* 0000f1b0 //C 0f8e6  2672 dd	cmd_sm */
0x0000f8e7, 0x00000073, /* 00000073 //C 0f8e7  2673 db	115 */
0x0000f8e8, 0x0000006d, /* 0000006d //C 0f8e8  2673 db	109 */
0x0000f8e9, 0x00000000, /* 00000000 //C 0f8e9  2673 db */
0x0000f8ea, 0x0000f157, /* 0000f157 //C 0f8ea  2674 dd	cmd_m */
0x0000f8eb, 0x0000006d, /* 0000006d //C 0f8eb  2675 db	109 */
0x0000f8ec, 0x00000000, /* 00000000 //C 0f8ec  2675 db */
0x0000f8ed, 0x0000f157, /* 0000f157 //C 0f8ed  2676 dd	cmd_m */
0x0000f8ee, 0x0000006d, /* 0000006d //C 0f8ee  2677 db	109 */
0x0000f8ef, 0x00000065, /* 00000065 //C 0f8ef  2677 db	101 */
0x0000f8f0, 0x0000006d, /* 0000006d //C 0f8f0  2677 db	109 */
0x0000f8f1, 0x00000000, /* 00000000 //C 0f8f1  2677 db */
0x0000f8f2, 0x0000f1d3, /* 0000f1d3 //C 0f8f2  2678 dd	cmd_d */
0x0000f8f3, 0x00000064, /* 00000064 //C 0f8f3  2679 db	100 */
0x0000f8f4, 0x00000000, /* 00000000 //C 0f8f4  2679 db */
0x0000f8f5, 0x0000f1d3, /* 0000f1d3 //C 0f8f5  2680 dd	cmd_d */
0x0000f8f6, 0x00000064, /* 00000064 //C 0f8f6  2681 db	100 */
0x0000f8f7, 0x00000075, /* 00000075 //C 0f8f7  2681 db	117 */
0x0000f8f8, 0x0000006d, /* 0000006d //C 0f8f8  2681 db	109 */
0x0000f8f9, 0x00000070, /* 00000070 //C 0f8f9  2681 db	112 */
0x0000f8fa, 0x00000000, /* 00000000 //C 0f8fa  2681 db */
0x0000f8fb, 0x0000f206, /* 0000f206 //C 0f8fb  2682 dd	cmd_l */
0x0000f8fc, 0x0000006c, /* 0000006c //C 0f8fc  2683 db	108 */
0x0000f8fd, 0x00000000, /* 00000000 //C 0f8fd  2683 db */
0x0000f8fe, 0x0000f206, /* 0000f206 //C 0f8fe  2684 dd	cmd_l */
0x0000f8ff, 0x0000006c, /* 0000006c //C 0f8ff  2685 db	108 */
0x0000f900, 0x0000006f, /* 0000006f //C 0f900  2685 db	111 */
0x0000f901, 0x00000061, /* 00000061 //C 0f901  2685 db	97 */
0x0000f902, 0x00000064, /* 00000064 //C 0f902  2685 db	100 */
0x0000f903, 0x00000000, /* 00000000 //C 0f903  2685 db */
0x0000f904, 0x0000f27c, /* 0000f27c //C 0f904  2686 dd	cmd_g */
0x0000f905, 0x00000067, /* 00000067 //C 0f905  2687 db	103 */
0x0000f906, 0x00000000, /* 00000000 //C 0f906  2687 db */
0x0000f907, 0x0000f27c, /* 0000f27c //C 0f907  2688 dd	cmd_g */
0x0000f908, 0x00000067, /* 00000067 //C 0f908  2689 db	103 */
0x0000f909, 0x0000006f, /* 0000006f //C 0f909  2689 db	111 */
0x0000f90a, 0x00000000, /* 00000000 //C 0f90a  2689 db */
0x0000f90b, 0x0000f27c, /* 0000f27c //C 0f90b  2690 dd	cmd_g */
0x0000f90c, 0x00000072, /* 00000072 //C 0f90c  2691 db	114 */
0x0000f90d, 0x00000075, /* 00000075 //C 0f90d  2691 db	117 */
0x0000f90e, 0x0000006e, /* 0000006e //C 0f90e  2691 db	110 */
0x0000f90f, 0x00000000, /* 00000000 //C 0f90f  2691 db */
0x0000f910, 0x0000f2bb, /* 0000f2bb //C 0f910  2692 dd	cmd_h */
0x0000f911, 0x0000003f, /* 0000003f //C 0f911  2693 db	63 */
0x0000f912, 0x00000000, /* 00000000 //C 0f912  2693 db */
0x0000f913, 0x0000f2bb, /* 0000f2bb //C 0f913  2694 dd	cmd_h */
0x0000f914, 0x00000068, /* 00000068 //C 0f914  2695 db	104 */
0x0000f915, 0x00000000, /* 00000000 //C 0f915  2695 db */
0x0000f916, 0x0000f2bb, /* 0000f2bb //C 0f916  2696 dd	cmd_h */
0x0000f917, 0x00000068, /* 00000068 //C 0f917  2697 db	104 */
0x0000f918, 0x00000065, /* 00000065 //C 0f918  2697 db	101 */
0x0000f919, 0x0000006c, /* 0000006c //C 0f919  2697 db	108 */
0x0000f91a, 0x00000070, /* 00000070 //C 0f91a  2697 db	112 */
0x0000f91b, 0x00000000, /* 00000000 //C 0f91b  2697 db */
0x0000f91c, 0x0000f322, /* 0000f322 //C 0f91c  2698 dd	cmd_r */
0x0000f91d, 0x00000072, /* 00000072 //C 0f91d  2699 db	114 */
0x0000f91e, 0x00000000, /* 00000000 //C 0f91e  2699 db */
0x0000f91f, 0x0000f322, /* 0000f322 //C 0f91f  2700 dd	cmd_r */
0x0000f920, 0x00000072, /* 00000072 //C 0f920  2701 db	114 */
0x0000f921, 0x00000065, /* 00000065 //C 0f921  2701 db	101 */
0x0000f922, 0x00000067, /* 00000067 //C 0f922  2701 db	103 */
0x0000f923, 0x00000000, /* 00000000 //C 0f923  2701 db */
0x0000f924, 0x0000f322, /* 0000f322 //C 0f924  2702 dd	cmd_r */
0x0000f925, 0x00000072, /* 00000072 //C 0f925  2703 db	114 */
0x0000f926, 0x00000065, /* 00000065 //C 0f926  2703 db	101 */
0x0000f927, 0x00000067, /* 00000067 //C 0f927  2703 db	103 */
0x0000f928, 0x00000073, /* 00000073 //C 0f928  2703 db	115 */
0x0000f929, 0x00000000, /* 00000000 //C 0f929  2703 db */
0x0000f92a, 0x0000f3b2, /* 0000f3b2 //C 0f92a  2704 dd	cmd_sp */
0x0000f92b, 0x00000073, /* 00000073 //C 0f92b  2705 db	115 */
0x0000f92c, 0x00000070, /* 00000070 //C 0f92c  2705 db	112 */
0x0000f92d, 0x00000000, /* 00000000 //C 0f92d  2705 db */
0x0000f92e, 0x0000f3b5, /* 0000f3b5 //C 0f92e  2706 dd	cmd_lr */
0x0000f92f, 0x0000006c, /* 0000006c //C 0f92f  2707 db	108 */
0x0000f930, 0x00000072, /* 00000072 //C 0f930  2707 db	114 */
0x0000f931, 0x00000000, /* 00000000 //C 0f931  2707 db */
0x0000f932, 0x0000f3b8, /* 0000f3b8 //C 0f932  2708 dd	cmd_pc */
0x0000f933, 0x00000070, /* 00000070 //C 0f933  2709 db	112 */
0x0000f934, 0x00000063, /* 00000063 //C 0f934  2709 db	99 */
0x0000f935, 0x00000000, /* 00000000 //C 0f935  2709 db */
0x0000f936, 0x0000f3bb, /* 0000f3bb //C 0f936  2710 dd	cmd_f */
0x0000f937, 0x00000066, /* 00000066 //C 0f937  2711 db	102 */
0x0000f938, 0x00000000, /* 00000000 //C 0f938  2711 db */
0x0000f939, 0x0000f3be, /* 0000f3be //C 0f939  2712 dd	cmd_v */
0x0000f93a, 0x00000076, /* 00000076 //C 0f93a  2713 db	118 */
0x0000f93b, 0x00000065, /* 00000065 //C 0f93b  2713 db	101 */
0x0000f93c, 0x00000072, /* 00000072 //C 0f93c  2713 db	114 */
0x0000f93d, 0x00000000, /* 00000000 //C 0f93d  2713 db */
0x0000f93e, 0x0000f3be, /* 0000f3be //C 0f93e  2714 dd	cmd_v */
0x0000f93f, 0x00000076, /* 00000076 //C 0f93f  2715 db	118 */
0x0000f940, 0x00000000, /* 00000000 //C 0f940  2715 db */
0x0000f941, 0x0000f3ea, /* 0000f3ea //C 0f941  2716 dd	cmd_q */
0x0000f942, 0x00000071, /* 00000071 //C 0f942  2717 db	113 */
0x0000f943, 0x00000075, /* 00000075 //C 0f943  2717 db	117 */
0x0000f944, 0x00000069, /* 00000069 //C 0f944  2717 db	105 */
0x0000f945, 0x00000074, /* 00000074 //C 0f945  2717 db	116 */
0x0000f946, 0x00000000, /* 00000000 //C 0f946  2717 db */
0x0000f947, 0x00000000, /* 00000000 //C 0f947  2718 dd	0 */
0x0000f948, 0x00000000, /* 00000000 //C 0f948  2719 dd	0 */
0x0000f949, 0x0000006d, /* 0000006d //C 0f949  2721 db	109 */
0x0000f94a, 0x0000005b, /* 0000005b //C 0f94a  2721 db	91 */
0x0000f94b, 0x00000065, /* 00000065 //C 0f94b  2721 db	101 */
0x0000f94c, 0x0000006d, /* 0000006d //C 0f94c  2721 db	109 */
0x0000f94d, 0x0000005d, /* 0000005d //C 0f94d  2721 db	93 */
0x0000f94e, 0x00000020, /* 00000020 //C 0f94e  2721 db	32 */
0x0000f94f, 0x00000061, /* 00000061 //C 0f94f  2721 db	97 */
0x0000f950, 0x00000064, /* 00000064 //C 0f950  2721 db	100 */
0x0000f951, 0x00000064, /* 00000064 //C 0f951  2721 db	100 */
0x0000f952, 0x00000072, /* 00000072 //C 0f952  2721 db	114 */
0x0000f953, 0x00000020, /* 00000020 //C 0f953  2721 db	32 */
0x0000f954, 0x0000005b, /* 0000005b //C 0f954  2721 db	91 */
0x0000f955, 0x00000076, /* 00000076 //C 0f955  2721 db	118 */
0x0000f956, 0x00000061, /* 00000061 //C 0f956  2721 db	97 */
0x0000f957, 0x0000006c, /* 0000006c //C 0f957  2721 db	108 */
0x0000f958, 0x0000005d, /* 0000005d //C 0f958  2721 db	93 */
0x0000f959, 0x00000020, /* 00000020 //C 0f959  2721 db	32 */
0x0000f95a, 0x00000020, /* 00000020 //C 0f95a  2721 db	32 */
0x0000f95b, 0x00000047, /* 00000047 //C 0f95b  2721 db	71 */
0x0000f95c, 0x00000065, /* 00000065 //C 0f95c  2721 db	101 */
0x0000f95d, 0x00000074, /* 00000074 //C 0f95d  2721 db	116 */
0x0000f95e, 0x0000002f, /* 0000002f //C 0f95e  2721 db	47 */
0x0000f95f, 0x00000073, /* 00000073 //C 0f95f  2721 db	115 */
0x0000f960, 0x00000065, /* 00000065 //C 0f960  2721 db	101 */
0x0000f961, 0x00000074, /* 00000074 //C 0f961  2721 db	116 */
0x0000f962, 0x00000020, /* 00000020 //C 0f962  2721 db	32 */
0x0000f963, 0x0000006d, /* 0000006d //C 0f963  2721 db	109 */
0x0000f964, 0x00000065, /* 00000065 //C 0f964  2721 db	101 */
0x0000f965, 0x0000006d, /* 0000006d //C 0f965  2721 db	109 */
0x0000f966, 0x0000006f, /* 0000006f //C 0f966  2721 db	111 */
0x0000f967, 0x00000072, /* 00000072 //C 0f967  2721 db	114 */
0x0000f968, 0x00000079, /* 00000079 //C 0f968  2721 db	121 */
0x0000f969, 0x0000000a, /* 0000000a //C 0f969  2721 db	10 */
0x0000f96a, 0x00000000, /* 00000000 //C 0f96a  2721 db */
0x0000f96b, 0x00000064, /* 00000064 //C 0f96b  2722 db	100 */
0x0000f96c, 0x0000005b, /* 0000005b //C 0f96c  2722 db	91 */
0x0000f96d, 0x00000075, /* 00000075 //C 0f96d  2722 db	117 */
0x0000f96e, 0x0000006d, /* 0000006d //C 0f96e  2722 db	109 */
0x0000f96f, 0x00000070, /* 00000070 //C 0f96f  2722 db	112 */
0x0000f970, 0x0000005d, /* 0000005d //C 0f970  2722 db	93 */
0x0000f971, 0x00000020, /* 00000020 //C 0f971  2722 db	32 */
0x0000f972, 0x00000073, /* 00000073 //C 0f972  2722 db	115 */
0x0000f973, 0x00000074, /* 00000074 //C 0f973  2722 db	116 */
0x0000f974, 0x00000061, /* 00000061 //C 0f974  2722 db	97 */
0x0000f975, 0x00000072, /* 00000072 //C 0f975  2722 db	114 */
0x0000f976, 0x00000074, /* 00000074 //C 0f976  2722 db	116 */
0x0000f977, 0x00000020, /* 00000020 //C 0f977  2722 db	32 */
0x0000f978, 0x00000065, /* 00000065 //C 0f978  2722 db	101 */
0x0000f979, 0x0000006e, /* 0000006e //C 0f979  2722 db	110 */
0x0000f97a, 0x00000064, /* 00000064 //C 0f97a  2722 db	100 */
0x0000f97b, 0x00000020, /* 00000020 //C 0f97b  2722 db	32 */
0x0000f97c, 0x00000020, /* 00000020 //C 0f97c  2722 db	32 */
0x0000f97d, 0x00000044, /* 00000044 //C 0f97d  2722 db	68 */
0x0000f97e, 0x00000075, /* 00000075 //C 0f97e  2722 db	117 */
0x0000f97f, 0x0000006d, /* 0000006d //C 0f97f  2722 db	109 */
0x0000f980, 0x00000070, /* 00000070 //C 0f980  2722 db	112 */
0x0000f981, 0x00000020, /* 00000020 //C 0f981  2722 db	32 */
0x0000f982, 0x0000006d, /* 0000006d //C 0f982  2722 db	109 */
0x0000f983, 0x00000065, /* 00000065 //C 0f983  2722 db	101 */
0x0000f984, 0x0000006d, /* 0000006d //C 0f984  2722 db	109 */
0x0000f985, 0x0000006f, /* 0000006f //C 0f985  2722 db	111 */
0x0000f986, 0x00000072, /* 00000072 //C 0f986  2722 db	114 */
0x0000f987, 0x00000079, /* 00000079 //C 0f987  2722 db	121 */
0x0000f988, 0x00000020, /* 00000020 //C 0f988  2722 db	32 */
0x0000f989, 0x00000063, /* 00000063 //C 0f989  2722 db	99 */
0x0000f98a, 0x0000006f, /* 0000006f //C 0f98a  2722 db	111 */
0x0000f98b, 0x0000006e, /* 0000006e //C 0f98b  2722 db	110 */
0x0000f98c, 0x00000074, /* 00000074 //C 0f98c  2722 db	116 */
0x0000f98d, 0x00000065, /* 00000065 //C 0f98d  2722 db	101 */
0x0000f98e, 0x0000006e, /* 0000006e //C 0f98e  2722 db	110 */
0x0000f98f, 0x00000074, /* 00000074 //C 0f98f  2722 db	116 */
0x0000f990, 0x0000000a, /* 0000000a //C 0f990  2722 db	10 */
0x0000f991, 0x00000000, /* 00000000 //C 0f991  2722 db */
0x0000f992, 0x0000006c, /* 0000006c //C 0f992  2723 db	108 */
0x0000f993, 0x0000005b, /* 0000005b //C 0f993  2723 db	91 */
0x0000f994, 0x0000006f, /* 0000006f //C 0f994  2723 db	111 */
0x0000f995, 0x00000061, /* 00000061 //C 0f995  2723 db	97 */
0x0000f996, 0x00000064, /* 00000064 //C 0f996  2723 db	100 */
0x0000f997, 0x0000005d, /* 0000005d //C 0f997  2723 db	93 */
0x0000f998, 0x00000020, /* 00000020 //C 0f998  2723 db	32 */
0x0000f999, 0x00000020, /* 00000020 //C 0f999  2723 db	32 */
0x0000f99a, 0x00000020, /* 00000020 //C 0f99a  2723 db	32 */
0x0000f99b, 0x00000020, /* 00000020 //C 0f99b  2723 db	32 */
0x0000f99c, 0x00000020, /* 00000020 //C 0f99c  2723 db	32 */
0x0000f99d, 0x00000020, /* 00000020 //C 0f99d  2723 db	32 */
0x0000f99e, 0x00000020, /* 00000020 //C 0f99e  2723 db	32 */
0x0000f99f, 0x00000020, /* 00000020 //C 0f99f  2723 db	32 */
0x0000f9a0, 0x00000020, /* 00000020 //C 0f9a0  2723 db	32 */
0x0000f9a1, 0x00000020, /* 00000020 //C 0f9a1  2723 db	32 */
0x0000f9a2, 0x00000020, /* 00000020 //C 0f9a2  2723 db	32 */
0x0000f9a3, 0x00000020, /* 00000020 //C 0f9a3  2723 db	32 */
0x0000f9a4, 0x0000004c, /* 0000004c //C 0f9a4  2723 db	76 */
0x0000f9a5, 0x0000006f, /* 0000006f //C 0f9a5  2723 db	111 */
0x0000f9a6, 0x00000061, /* 00000061 //C 0f9a6  2723 db	97 */
0x0000f9a7, 0x00000064, /* 00000064 //C 0f9a7  2723 db	100 */
0x0000f9a8, 0x00000020, /* 00000020 //C 0f9a8  2723 db	32 */
0x0000f9a9, 0x00000068, /* 00000068 //C 0f9a9  2723 db	104 */
0x0000f9aa, 0x00000065, /* 00000065 //C 0f9aa  2723 db	101 */
0x0000f9ab, 0x00000078, /* 00000078 //C 0f9ab  2723 db	120 */
0x0000f9ac, 0x00000020, /* 00000020 //C 0f9ac  2723 db	32 */
0x0000f9ad, 0x00000066, /* 00000066 //C 0f9ad  2723 db	102 */
0x0000f9ae, 0x00000069, /* 00000069 //C 0f9ae  2723 db	105 */
0x0000f9af, 0x0000006c, /* 0000006c //C 0f9af  2723 db	108 */
0x0000f9b0, 0x00000065, /* 00000065 //C 0f9b0  2723 db	101 */
0x0000f9b1, 0x00000020, /* 00000020 //C 0f9b1  2723 db	32 */
0x0000f9b2, 0x00000074, /* 00000074 //C 0f9b2  2723 db	116 */
0x0000f9b3, 0x0000006f, /* 0000006f //C 0f9b3  2723 db	111 */
0x0000f9b4, 0x00000020, /* 00000020 //C 0f9b4  2723 db	32 */
0x0000f9b5, 0x0000006d, /* 0000006d //C 0f9b5  2723 db	109 */
0x0000f9b6, 0x00000065, /* 00000065 //C 0f9b6  2723 db	101 */
0x0000f9b7, 0x0000006d, /* 0000006d //C 0f9b7  2723 db	109 */
0x0000f9b8, 0x0000006f, /* 0000006f //C 0f9b8  2723 db	111 */
0x0000f9b9, 0x00000072, /* 00000072 //C 0f9b9  2723 db	114 */
0x0000f9ba, 0x00000079, /* 00000079 //C 0f9ba  2723 db	121 */
0x0000f9bb, 0x0000000a, /* 0000000a //C 0f9bb  2723 db	10 */
0x0000f9bc, 0x00000000, /* 00000000 //C 0f9bc  2723 db */
0x0000f9bd, 0x00000067, /* 00000067 //C 0f9bd  2724 db	103 */
0x0000f9be, 0x0000005b, /* 0000005b //C 0f9be  2724 db	91 */
0x0000f9bf, 0x0000006f, /* 0000006f //C 0f9bf  2724 db	111 */
0x0000f9c0, 0x0000005d, /* 0000005d //C 0f9c0  2724 db	93 */
0x0000f9c1, 0x0000007c, /* 0000007c //C 0f9c1  2724 db	124 */
0x0000f9c2, 0x00000072, /* 00000072 //C 0f9c2  2724 db	114 */
0x0000f9c3, 0x00000075, /* 00000075 //C 0f9c3  2724 db	117 */
0x0000f9c4, 0x0000006e, /* 0000006e //C 0f9c4  2724 db	110 */
0x0000f9c5, 0x00000020, /* 00000020 //C 0f9c5  2724 db	32 */
0x0000f9c6, 0x0000005b, /* 0000005b //C 0f9c6  2724 db	91 */
0x0000f9c7, 0x00000061, /* 00000061 //C 0f9c7  2724 db	97 */
0x0000f9c8, 0x00000064, /* 00000064 //C 0f9c8  2724 db	100 */
0x0000f9c9, 0x00000064, /* 00000064 //C 0f9c9  2724 db	100 */
0x0000f9ca, 0x00000072, /* 00000072 //C 0f9ca  2724 db	114 */
0x0000f9cb, 0x0000005d, /* 0000005d //C 0f9cb  2724 db	93 */
0x0000f9cc, 0x00000020, /* 00000020 //C 0f9cc  2724 db	32 */
0x0000f9cd, 0x00000020, /* 00000020 //C 0f9cd  2724 db	32 */
0x0000f9ce, 0x00000020, /* 00000020 //C 0f9ce  2724 db	32 */
0x0000f9cf, 0x00000052, /* 00000052 //C 0f9cf  2724 db	82 */
0x0000f9d0, 0x00000075, /* 00000075 //C 0f9d0  2724 db	117 */
0x0000f9d1, 0x0000006e, /* 0000006e //C 0f9d1  2724 db	110 */
0x0000f9d2, 0x00000020, /* 00000020 //C 0f9d2  2724 db	32 */
0x0000f9d3, 0x00000066, /* 00000066 //C 0f9d3  2724 db	102 */
0x0000f9d4, 0x00000072, /* 00000072 //C 0f9d4  2724 db	114 */
0x0000f9d5, 0x0000006f, /* 0000006f //C 0f9d5  2724 db	111 */
0x0000f9d6, 0x0000006d, /* 0000006d //C 0f9d6  2724 db	109 */
0x0000f9d7, 0x00000020, /* 00000020 //C 0f9d7  2724 db	32 */
0x0000f9d8, 0x00000061, /* 00000061 //C 0f9d8  2724 db	97 */
0x0000f9d9, 0x00000064, /* 00000064 //C 0f9d9  2724 db	100 */
0x0000f9da, 0x00000064, /* 00000064 //C 0f9da  2724 db	100 */
0x0000f9db, 0x00000072, /* 00000072 //C 0f9db  2724 db	114 */
0x0000f9dc, 0x00000065, /* 00000065 //C 0f9dc  2724 db	101 */
0x0000f9dd, 0x00000073, /* 00000073 //C 0f9dd  2724 db	115 */
0x0000f9de, 0x00000073, /* 00000073 //C 0f9de  2724 db	115 */
0x0000f9df, 0x0000000a, /* 0000000a //C 0f9df  2724 db	10 */
0x0000f9e0, 0x00000000, /* 00000000 //C 0f9e0  2724 db */
0x0000f9e1, 0x00000072, /* 00000072 //C 0f9e1  2725 db	114 */
0x0000f9e2, 0x0000005b, /* 0000005b //C 0f9e2  2725 db	91 */
0x0000f9e3, 0x00000065, /* 00000065 //C 0f9e3  2725 db	101 */
0x0000f9e4, 0x00000067, /* 00000067 //C 0f9e4  2725 db	103 */
0x0000f9e5, 0x0000005b, /* 0000005b //C 0f9e5  2725 db	91 */
0x0000f9e6, 0x00000073, /* 00000073 //C 0f9e6  2725 db	115 */
0x0000f9e7, 0x0000005d, /* 0000005d //C 0f9e7  2725 db	93 */
0x0000f9e8, 0x0000005d, /* 0000005d //C 0f9e8  2725 db	93 */
0x0000f9e9, 0x00000020, /* 00000020 //C 0f9e9  2725 db	32 */
0x0000f9ea, 0x00000020, /* 00000020 //C 0f9ea  2725 db	32 */
0x0000f9eb, 0x00000020, /* 00000020 //C 0f9eb  2725 db	32 */
0x0000f9ec, 0x00000020, /* 00000020 //C 0f9ec  2725 db	32 */
0x0000f9ed, 0x00000020, /* 00000020 //C 0f9ed  2725 db	32 */
0x0000f9ee, 0x00000020, /* 00000020 //C 0f9ee  2725 db	32 */
0x0000f9ef, 0x00000020, /* 00000020 //C 0f9ef  2725 db	32 */
0x0000f9f0, 0x00000020, /* 00000020 //C 0f9f0  2725 db	32 */
0x0000f9f1, 0x00000020, /* 00000020 //C 0f9f1  2725 db	32 */
0x0000f9f2, 0x00000020, /* 00000020 //C 0f9f2  2725 db	32 */
0x0000f9f3, 0x00000050, /* 00000050 //C 0f9f3  2725 db	80 */
0x0000f9f4, 0x00000072, /* 00000072 //C 0f9f4  2725 db	114 */
0x0000f9f5, 0x00000069, /* 00000069 //C 0f9f5  2725 db	105 */
0x0000f9f6, 0x0000006e, /* 0000006e //C 0f9f6  2725 db	110 */
0x0000f9f7, 0x00000074, /* 00000074 //C 0f9f7  2725 db	116 */
0x0000f9f8, 0x00000020, /* 00000020 //C 0f9f8  2725 db	32 */
0x0000f9f9, 0x00000072, /* 00000072 //C 0f9f9  2725 db	114 */
0x0000f9fa, 0x00000065, /* 00000065 //C 0f9fa  2725 db	101 */
0x0000f9fb, 0x00000067, /* 00000067 //C 0f9fb  2725 db	103 */
0x0000f9fc, 0x00000069, /* 00000069 //C 0f9fc  2725 db	105 */
0x0000f9fd, 0x00000073, /* 00000073 //C 0f9fd  2725 db	115 */
0x0000f9fe, 0x00000074, /* 00000074 //C 0f9fe  2725 db	116 */
0x0000f9ff, 0x00000065, /* 00000065 //C 0f9ff  2725 db	101 */
0x0000fa00, 0x00000072, /* 00000072 //C 0fa00  2725 db	114 */
0x0000fa01, 0x00000073, /* 00000073 //C 0fa01  2725 db	115 */
0x0000fa02, 0x0000000a, /* 0000000a //C 0fa02  2725 db	10 */
0x0000fa03, 0x00000000, /* 00000000 //C 0fa03  2725 db */
0x0000fa04, 0x00000072, /* 00000072 //C 0fa04  2726 db	114 */
0x0000fa05, 0x00000058, /* 00000058 //C 0fa05  2726 db	88 */
0x0000fa06, 0x00000020, /* 00000020 //C 0fa06  2726 db	32 */
0x0000fa07, 0x0000005b, /* 0000005b //C 0fa07  2726 db	91 */
0x0000fa08, 0x00000076, /* 00000076 //C 0fa08  2726 db	118 */
0x0000fa09, 0x00000061, /* 00000061 //C 0fa09  2726 db	97 */
0x0000fa0a, 0x0000006c, /* 0000006c //C 0fa0a  2726 db	108 */
0x0000fa0b, 0x0000005d, /* 0000005d //C 0fa0b  2726 db	93 */
0x0000fa0c, 0x00000020, /* 00000020 //C 0fa0c  2726 db	32 */
0x0000fa0d, 0x00000020, /* 00000020 //C 0fa0d  2726 db	32 */
0x0000fa0e, 0x00000020, /* 00000020 //C 0fa0e  2726 db	32 */
0x0000fa0f, 0x00000020, /* 00000020 //C 0fa0f  2726 db	32 */
0x0000fa10, 0x00000020, /* 00000020 //C 0fa10  2726 db	32 */
0x0000fa11, 0x00000020, /* 00000020 //C 0fa11  2726 db	32 */
0x0000fa12, 0x00000020, /* 00000020 //C 0fa12  2726 db	32 */
0x0000fa13, 0x00000020, /* 00000020 //C 0fa13  2726 db	32 */
0x0000fa14, 0x00000020, /* 00000020 //C 0fa14  2726 db	32 */
0x0000fa15, 0x00000020, /* 00000020 //C 0fa15  2726 db	32 */
0x0000fa16, 0x00000047, /* 00000047 //C 0fa16  2726 db	71 */
0x0000fa17, 0x00000065, /* 00000065 //C 0fa17  2726 db	101 */
0x0000fa18, 0x00000074, /* 00000074 //C 0fa18  2726 db	116 */
0x0000fa19, 0x0000002f, /* 0000002f //C 0fa19  2726 db	47 */
0x0000fa1a, 0x00000073, /* 00000073 //C 0fa1a  2726 db	115 */
0x0000fa1b, 0x00000065, /* 00000065 //C 0fa1b  2726 db	101 */
0x0000fa1c, 0x00000074, /* 00000074 //C 0fa1c  2726 db	116 */
0x0000fa1d, 0x00000020, /* 00000020 //C 0fa1d  2726 db	32 */
0x0000fa1e, 0x00000052, /* 00000052 //C 0fa1e  2726 db	82 */
0x0000fa1f, 0x00000058, /* 00000058 //C 0fa1f  2726 db	88 */
0x0000fa20, 0x0000000a, /* 0000000a //C 0fa20  2726 db	10 */
0x0000fa21, 0x00000000, /* 00000000 //C 0fa21  2726 db */
0x0000fa22, 0x00000073, /* 00000073 //C 0fa22  2727 db	115 */
0x0000fa23, 0x00000070, /* 00000070 //C 0fa23  2727 db	112 */
0x0000fa24, 0x00000020, /* 00000020 //C 0fa24  2727 db	32 */
0x0000fa25, 0x0000005b, /* 0000005b //C 0fa25  2727 db	91 */
0x0000fa26, 0x00000076, /* 00000076 //C 0fa26  2727 db	118 */
0x0000fa27, 0x00000061, /* 00000061 //C 0fa27  2727 db	97 */
0x0000fa28, 0x0000006c, /* 0000006c //C 0fa28  2727 db	108 */
0x0000fa29, 0x0000005d, /* 0000005d //C 0fa29  2727 db	93 */
0x0000fa2a, 0x00000020, /* 00000020 //C 0fa2a  2727 db	32 */
0x0000fa2b, 0x00000020, /* 00000020 //C 0fa2b  2727 db	32 */
0x0000fa2c, 0x00000020, /* 00000020 //C 0fa2c  2727 db	32 */
0x0000fa2d, 0x00000020, /* 00000020 //C 0fa2d  2727 db	32 */
0x0000fa2e, 0x00000020, /* 00000020 //C 0fa2e  2727 db	32 */
0x0000fa2f, 0x00000020, /* 00000020 //C 0fa2f  2727 db	32 */
0x0000fa30, 0x00000020, /* 00000020 //C 0fa30  2727 db	32 */
0x0000fa31, 0x00000020, /* 00000020 //C 0fa31  2727 db	32 */
0x0000fa32, 0x00000020, /* 00000020 //C 0fa32  2727 db	32 */
0x0000fa33, 0x00000020, /* 00000020 //C 0fa33  2727 db	32 */
0x0000fa34, 0x00000047, /* 00000047 //C 0fa34  2727 db	71 */
0x0000fa35, 0x00000065, /* 00000065 //C 0fa35  2727 db	101 */
0x0000fa36, 0x00000074, /* 00000074 //C 0fa36  2727 db	116 */
0x0000fa37, 0x0000002f, /* 0000002f //C 0fa37  2727 db	47 */
0x0000fa38, 0x00000073, /* 00000073 //C 0fa38  2727 db	115 */
0x0000fa39, 0x00000065, /* 00000065 //C 0fa39  2727 db	101 */
0x0000fa3a, 0x00000074, /* 00000074 //C 0fa3a  2727 db	116 */
0x0000fa3b, 0x00000020, /* 00000020 //C 0fa3b  2727 db	32 */
0x0000fa3c, 0x00000052, /* 00000052 //C 0fa3c  2727 db	82 */
0x0000fa3d, 0x00000031, /* 00000031 //C 0fa3d  2727 db	49 */
0x0000fa3e, 0x00000033, /* 00000033 //C 0fa3e  2727 db	51 */
0x0000fa3f, 0x0000000a, /* 0000000a //C 0fa3f  2727 db	10 */
0x0000fa40, 0x00000000, /* 00000000 //C 0fa40  2727 db */
0x0000fa41, 0x0000006c, /* 0000006c //C 0fa41  2728 db	108 */
0x0000fa42, 0x00000072, /* 00000072 //C 0fa42  2728 db	114 */
0x0000fa43, 0x00000020, /* 00000020 //C 0fa43  2728 db	32 */
0x0000fa44, 0x0000005b, /* 0000005b //C 0fa44  2728 db	91 */
0x0000fa45, 0x00000076, /* 00000076 //C 0fa45  2728 db	118 */
0x0000fa46, 0x00000061, /* 00000061 //C 0fa46  2728 db	97 */
0x0000fa47, 0x0000006c, /* 0000006c //C 0fa47  2728 db	108 */
0x0000fa48, 0x0000005d, /* 0000005d //C 0fa48  2728 db	93 */
0x0000fa49, 0x00000020, /* 00000020 //C 0fa49  2728 db	32 */
0x0000fa4a, 0x00000020, /* 00000020 //C 0fa4a  2728 db	32 */
0x0000fa4b, 0x00000020, /* 00000020 //C 0fa4b  2728 db	32 */
0x0000fa4c, 0x00000020, /* 00000020 //C 0fa4c  2728 db	32 */
0x0000fa4d, 0x00000020, /* 00000020 //C 0fa4d  2728 db	32 */
0x0000fa4e, 0x00000020, /* 00000020 //C 0fa4e  2728 db	32 */
0x0000fa4f, 0x00000020, /* 00000020 //C 0fa4f  2728 db	32 */
0x0000fa50, 0x00000020, /* 00000020 //C 0fa50  2728 db	32 */
0x0000fa51, 0x00000020, /* 00000020 //C 0fa51  2728 db	32 */
0x0000fa52, 0x00000020, /* 00000020 //C 0fa52  2728 db	32 */
0x0000fa53, 0x00000047, /* 00000047 //C 0fa53  2728 db	71 */
0x0000fa54, 0x00000065, /* 00000065 //C 0fa54  2728 db	101 */
0x0000fa55, 0x00000074, /* 00000074 //C 0fa55  2728 db	116 */
0x0000fa56, 0x0000002f, /* 0000002f //C 0fa56  2728 db	47 */
0x0000fa57, 0x00000073, /* 00000073 //C 0fa57  2728 db	115 */
0x0000fa58, 0x00000065, /* 00000065 //C 0fa58  2728 db	101 */
0x0000fa59, 0x00000074, /* 00000074 //C 0fa59  2728 db	116 */
0x0000fa5a, 0x00000020, /* 00000020 //C 0fa5a  2728 db	32 */
0x0000fa5b, 0x00000052, /* 00000052 //C 0fa5b  2728 db	82 */
0x0000fa5c, 0x00000031, /* 00000031 //C 0fa5c  2728 db	49 */
0x0000fa5d, 0x00000034, /* 00000034 //C 0fa5d  2728 db	52 */
0x0000fa5e, 0x0000000a, /* 0000000a //C 0fa5e  2728 db	10 */
0x0000fa5f, 0x00000000, /* 00000000 //C 0fa5f  2728 db */
0x0000fa60, 0x00000070, /* 00000070 //C 0fa60  2729 db	112 */
0x0000fa61, 0x00000063, /* 00000063 //C 0fa61  2729 db	99 */
0x0000fa62, 0x00000020, /* 00000020 //C 0fa62  2729 db	32 */
0x0000fa63, 0x0000005b, /* 0000005b //C 0fa63  2729 db	91 */
0x0000fa64, 0x00000076, /* 00000076 //C 0fa64  2729 db	118 */
0x0000fa65, 0x00000061, /* 00000061 //C 0fa65  2729 db	97 */
0x0000fa66, 0x0000006c, /* 0000006c //C 0fa66  2729 db	108 */
0x0000fa67, 0x0000005d, /* 0000005d //C 0fa67  2729 db	93 */
0x0000fa68, 0x00000020, /* 00000020 //C 0fa68  2729 db	32 */
0x0000fa69, 0x00000020, /* 00000020 //C 0fa69  2729 db	32 */
0x0000fa6a, 0x00000020, /* 00000020 //C 0fa6a  2729 db	32 */
0x0000fa6b, 0x00000020, /* 00000020 //C 0fa6b  2729 db	32 */
0x0000fa6c, 0x00000020, /* 00000020 //C 0fa6c  2729 db	32 */
0x0000fa6d, 0x00000020, /* 00000020 //C 0fa6d  2729 db	32 */
0x0000fa6e, 0x00000020, /* 00000020 //C 0fa6e  2729 db	32 */
0x0000fa6f, 0x00000020, /* 00000020 //C 0fa6f  2729 db	32 */
0x0000fa70, 0x00000020, /* 00000020 //C 0fa70  2729 db	32 */
0x0000fa71, 0x00000020, /* 00000020 //C 0fa71  2729 db	32 */
0x0000fa72, 0x00000047, /* 00000047 //C 0fa72  2729 db	71 */
0x0000fa73, 0x00000065, /* 00000065 //C 0fa73  2729 db	101 */
0x0000fa74, 0x00000074, /* 00000074 //C 0fa74  2729 db	116 */
0x0000fa75, 0x0000002f, /* 0000002f //C 0fa75  2729 db	47 */
0x0000fa76, 0x00000073, /* 00000073 //C 0fa76  2729 db	115 */
0x0000fa77, 0x00000065, /* 00000065 //C 0fa77  2729 db	101 */
0x0000fa78, 0x00000074, /* 00000074 //C 0fa78  2729 db	116 */
0x0000fa79, 0x00000020, /* 00000020 //C 0fa79  2729 db	32 */
0x0000fa7a, 0x00000052, /* 00000052 //C 0fa7a  2729 db	82 */
0x0000fa7b, 0x00000031, /* 00000031 //C 0fa7b  2729 db	49 */
0x0000fa7c, 0x00000035, /* 00000035 //C 0fa7c  2729 db	53 */
0x0000fa7d, 0x0000000a, /* 0000000a //C 0fa7d  2729 db	10 */
0x0000fa7e, 0x00000000, /* 00000000 //C 0fa7e  2729 db */
0x0000fa7f, 0x00000066, /* 00000066 //C 0fa7f  2730 db	102 */
0x0000fa80, 0x00000020, /* 00000020 //C 0fa80  2730 db	32 */
0x0000fa81, 0x0000005b, /* 0000005b //C 0fa81  2730 db	91 */
0x0000fa82, 0x00000076, /* 00000076 //C 0fa82  2730 db	118 */
0x0000fa83, 0x00000061, /* 00000061 //C 0fa83  2730 db	97 */
0x0000fa84, 0x0000006c, /* 0000006c //C 0fa84  2730 db	108 */
0x0000fa85, 0x0000005d, /* 0000005d //C 0fa85  2730 db	93 */
0x0000fa86, 0x00000020, /* 00000020 //C 0fa86  2730 db	32 */
0x0000fa87, 0x00000020, /* 00000020 //C 0fa87  2730 db	32 */
0x0000fa88, 0x00000020, /* 00000020 //C 0fa88  2730 db	32 */
0x0000fa89, 0x00000020, /* 00000020 //C 0fa89  2730 db	32 */
0x0000fa8a, 0x00000020, /* 00000020 //C 0fa8a  2730 db	32 */
0x0000fa8b, 0x00000020, /* 00000020 //C 0fa8b  2730 db	32 */
0x0000fa8c, 0x00000020, /* 00000020 //C 0fa8c  2730 db	32 */
0x0000fa8d, 0x00000020, /* 00000020 //C 0fa8d  2730 db	32 */
0x0000fa8e, 0x00000020, /* 00000020 //C 0fa8e  2730 db	32 */
0x0000fa8f, 0x00000020, /* 00000020 //C 0fa8f  2730 db	32 */
0x0000fa90, 0x00000020, /* 00000020 //C 0fa90  2730 db	32 */
0x0000fa91, 0x00000047, /* 00000047 //C 0fa91  2730 db	71 */
0x0000fa92, 0x00000065, /* 00000065 //C 0fa92  2730 db	101 */
0x0000fa93, 0x00000074, /* 00000074 //C 0fa93  2730 db	116 */
0x0000fa94, 0x0000002f, /* 0000002f //C 0fa94  2730 db	47 */
0x0000fa95, 0x00000073, /* 00000073 //C 0fa95  2730 db	115 */
0x0000fa96, 0x00000065, /* 00000065 //C 0fa96  2730 db	101 */
0x0000fa97, 0x00000074, /* 00000074 //C 0fa97  2730 db	116 */
0x0000fa98, 0x00000020, /* 00000020 //C 0fa98  2730 db	32 */
0x0000fa99, 0x00000066, /* 00000066 //C 0fa99  2730 db	102 */
0x0000fa9a, 0x0000006c, /* 0000006c //C 0fa9a  2730 db	108 */
0x0000fa9b, 0x00000061, /* 00000061 //C 0fa9b  2730 db	97 */
0x0000fa9c, 0x00000067, /* 00000067 //C 0fa9c  2730 db	103 */
0x0000fa9d, 0x00000073, /* 00000073 //C 0fa9d  2730 db	115 */
0x0000fa9e, 0x0000000a, /* 0000000a //C 0fa9e  2730 db	10 */
0x0000fa9f, 0x00000000, /* 00000000 //C 0fa9f  2730 db */
0x0000faa0, 0x00000076, /* 00000076 //C 0faa0  2731 db	118 */
0x0000faa1, 0x0000005b, /* 0000005b //C 0faa1  2731 db	91 */
0x0000faa2, 0x00000065, /* 00000065 //C 0faa2  2731 db	101 */
0x0000faa3, 0x00000072, /* 00000072 //C 0faa3  2731 db	114 */
0x0000faa4, 0x0000005d, /* 0000005d //C 0faa4  2731 db	93 */
0x0000faa5, 0x00000020, /* 00000020 //C 0faa5  2731 db	32 */
0x0000faa6, 0x00000020, /* 00000020 //C 0faa6  2731 db	32 */
0x0000faa7, 0x00000020, /* 00000020 //C 0faa7  2731 db	32 */
0x0000faa8, 0x00000020, /* 00000020 //C 0faa8  2731 db	32 */
0x0000faa9, 0x00000020, /* 00000020 //C 0faa9  2731 db	32 */
0x0000faaa, 0x00000020, /* 00000020 //C 0faaa  2731 db	32 */
0x0000faab, 0x00000020, /* 00000020 //C 0faab  2731 db	32 */
0x0000faac, 0x00000020, /* 00000020 //C 0faac  2731 db	32 */
0x0000faad, 0x00000020, /* 00000020 //C 0faad  2731 db	32 */
0x0000faae, 0x00000020, /* 00000020 //C 0faae  2731 db	32 */
0x0000faaf, 0x00000020, /* 00000020 //C 0faaf  2731 db	32 */
0x0000fab0, 0x00000020, /* 00000020 //C 0fab0  2731 db	32 */
0x0000fab1, 0x00000020, /* 00000020 //C 0fab1  2731 db	32 */
0x0000fab2, 0x00000050, /* 00000050 //C 0fab2  2731 db	80 */
0x0000fab3, 0x00000072, /* 00000072 //C 0fab3  2731 db	114 */
0x0000fab4, 0x00000069, /* 00000069 //C 0fab4  2731 db	105 */
0x0000fab5, 0x0000006e, /* 0000006e //C 0fab5  2731 db	110 */
0x0000fab6, 0x00000074, /* 00000074 //C 0fab6  2731 db	116 */
0x0000fab7, 0x00000020, /* 00000020 //C 0fab7  2731 db	32 */
0x0000fab8, 0x00000070, /* 00000070 //C 0fab8  2731 db	112 */
0x0000fab9, 0x0000006d, /* 0000006d //C 0fab9  2731 db	109 */
0x0000faba, 0x0000006f, /* 0000006f //C 0faba  2731 db	111 */
0x0000fabb, 0x0000006e, /* 0000006e //C 0fabb  2731 db	110 */
0x0000fabc, 0x00000020, /* 00000020 //C 0fabc  2731 db	32 */
0x0000fabd, 0x00000061, /* 00000061 //C 0fabd  2731 db	97 */
0x0000fabe, 0x0000006e, /* 0000006e //C 0fabe  2731 db	110 */
0x0000fabf, 0x00000064, /* 00000064 //C 0fabf  2731 db	100 */
0x0000fac0, 0x00000020, /* 00000020 //C 0fac0  2731 db	32 */
0x0000fac1, 0x00000063, /* 00000063 //C 0fac1  2731 db	99 */
0x0000fac2, 0x00000070, /* 00000070 //C 0fac2  2731 db	112 */
0x0000fac3, 0x00000075, /* 00000075 //C 0fac3  2731 db	117 */
0x0000fac4, 0x00000020, /* 00000020 //C 0fac4  2731 db	32 */
0x0000fac5, 0x00000076, /* 00000076 //C 0fac5  2731 db	118 */
0x0000fac6, 0x00000065, /* 00000065 //C 0fac6  2731 db	101 */
0x0000fac7, 0x00000072, /* 00000072 //C 0fac7  2731 db	114 */
0x0000fac8, 0x00000073, /* 00000073 //C 0fac8  2731 db	115 */
0x0000fac9, 0x00000069, /* 00000069 //C 0fac9  2731 db	105 */
0x0000faca, 0x0000006f, /* 0000006f //C 0faca  2731 db	111 */
0x0000facb, 0x0000006e, /* 0000006e //C 0facb  2731 db	110 */
0x0000facc, 0x0000000a, /* 0000000a //C 0facc  2731 db	10 */
0x0000facd, 0x00000000, /* 00000000 //C 0facd  2731 db */
0x0000face, 0x00000071, /* 00000071 //C 0face  2732 db	113 */
0x0000facf, 0x00000075, /* 00000075 //C 0facf  2732 db	117 */
0x0000fad0, 0x00000069, /* 00000069 //C 0fad0  2732 db	105 */
0x0000fad1, 0x00000074, /* 00000074 //C 0fad1  2732 db	116 */
0x0000fad2, 0x00000020, /* 00000020 //C 0fad2  2732 db	32 */
0x0000fad3, 0x00000020, /* 00000020 //C 0fad3  2732 db	32 */
0x0000fad4, 0x00000020, /* 00000020 //C 0fad4  2732 db	32 */
0x0000fad5, 0x00000020, /* 00000020 //C 0fad5  2732 db	32 */
0x0000fad6, 0x00000020, /* 00000020 //C 0fad6  2732 db	32 */
0x0000fad7, 0x00000020, /* 00000020 //C 0fad7  2732 db	32 */
0x0000fad8, 0x00000020, /* 00000020 //C 0fad8  2732 db	32 */
0x0000fad9, 0x00000020, /* 00000020 //C 0fad9  2732 db	32 */
0x0000fada, 0x00000020, /* 00000020 //C 0fada  2732 db	32 */
0x0000fadb, 0x00000020, /* 00000020 //C 0fadb  2732 db	32 */
0x0000fadc, 0x00000020, /* 00000020 //C 0fadc  2732 db	32 */
0x0000fadd, 0x00000020, /* 00000020 //C 0fadd  2732 db	32 */
0x0000fade, 0x00000020, /* 00000020 //C 0fade  2732 db	32 */
0x0000fadf, 0x00000020, /* 00000020 //C 0fadf  2732 db	32 */
0x0000fae0, 0x00000053, /* 00000053 //C 0fae0  2732 db	83 */
0x0000fae1, 0x00000074, /* 00000074 //C 0fae1  2732 db	116 */
0x0000fae2, 0x0000006f, /* 0000006f //C 0fae2  2732 db	111 */
0x0000fae3, 0x00000070, /* 00000070 //C 0fae3  2732 db	112 */
0x0000fae4, 0x00000020, /* 00000020 //C 0fae4  2732 db	32 */
0x0000fae5, 0x00000075, /* 00000075 //C 0fae5  2732 db	117 */
0x0000fae6, 0x00000043, /* 00000043 //C 0fae6  2732 db	67 */
0x0000fae7, 0x00000073, /* 00000073 //C 0fae7  2732 db	115 */
0x0000fae8, 0x00000069, /* 00000069 //C 0fae8  2732 db	105 */
0x0000fae9, 0x0000006d, /* 0000006d //C 0fae9  2732 db	109 */
0x0000faea, 0x0000000a, /* 0000000a //C 0faea  2732 db	10 */
0x0000faeb, 0x00000000, /* 00000000 //C 0faeb  2732 db */
0x0000faec, 0x00000068, /* 00000068 //C 0faec  2733 db	104 */
0x0000faed, 0x0000005b, /* 0000005b //C 0faed  2733 db	91 */
0x0000faee, 0x00000065, /* 00000065 //C 0faee  2733 db	101 */
0x0000faef, 0x0000006c, /* 0000006c //C 0faef  2733 db	108 */
0x0000faf0, 0x00000070, /* 00000070 //C 0faf0  2733 db	112 */
0x0000faf1, 0x0000005d, /* 0000005d //C 0faf1  2733 db	93 */
0x0000faf2, 0x0000002c, /* 0000002c //C 0faf2  2733 db	44 */
0x0000faf3, 0x0000003f, /* 0000003f //C 0faf3  2733 db	63 */
0x0000faf4, 0x00000020, /* 00000020 //C 0faf4  2733 db	32 */
0x0000faf5, 0x00000020, /* 00000020 //C 0faf5  2733 db	32 */
0x0000faf6, 0x00000020, /* 00000020 //C 0faf6  2733 db	32 */
0x0000faf7, 0x00000020, /* 00000020 //C 0faf7  2733 db	32 */
0x0000faf8, 0x00000020, /* 00000020 //C 0faf8  2733 db	32 */
0x0000faf9, 0x00000020, /* 00000020 //C 0faf9  2733 db	32 */
0x0000fafa, 0x00000020, /* 00000020 //C 0fafa  2733 db	32 */
0x0000fafb, 0x00000020, /* 00000020 //C 0fafb  2733 db	32 */
0x0000fafc, 0x00000020, /* 00000020 //C 0fafc  2733 db	32 */
0x0000fafd, 0x00000020, /* 00000020 //C 0fafd  2733 db	32 */
0x0000fafe, 0x00000048, /* 00000048 //C 0fafe  2733 db	72 */
0x0000faff, 0x00000065, /* 00000065 //C 0faff  2733 db	101 */
0x0000fb00, 0x0000006c, /* 0000006c //C 0fb00  2733 db	108 */
0x0000fb01, 0x00000070, /* 00000070 //C 0fb01  2733 db	112 */
0x0000fb02, 0x0000000a, /* 0000000a //C 0fb02  2733 db	10 */
0x0000fb03, 0x00000000, /* 00000000 //C 0fb03  2733 db */
0x0000fb04, 0x00000000, /* 00000000 //C 0fb04  2734 dd	0 */
0x0000fb05, 0x00000000, /* 00000000 //C 0fb05  2738 dd	0 */
0x0000fb06, 0x00000000, /* 00000000 //C 0fb06  2739 dd	0 */
0x0000fb07, 0x00000000, /* 00000000 //C 0fb07  2740 dd	0 */
0x0000fb08, 0x00000000, /* 00000000 //C 0fb08  2741 dd	0 */
0x0000fb09, 0x00000000, /* 00000000 //C 0fb09  2742 dd	0 */
0x0000fb0a, 0x00000000, /* 00000000 //C 0fb0a  2743 dd	0 */
0x0000fb0b, 0x00000000, /* 00000000 //C 0fb0b  2744 dd	0 */
0x0000fb0c, 0x00000000, /* 00000000 //C 0fb0c  2745 dd	0 */
0x0000fb0d, 0x00220000, /* 00220000 //C 0fb0d  2746 dd	0x00220000 */
0x0000fb0e, 0x02000000, /* 02000000 //C 0fb0e  2747 dd	0x02000000 */
0x0000fb0f, 0x00000000, /* 00000000 //C 0fb0f  2748 dd	0x00000000 */
0x0000fb10, 0x00004000, /* 00004000 //C 0fb10  2749 dd	0x00004000 */
0x0000fb11, 0x4f5b063f, /* 4f5b063f //C 0fb11  2750 dd	0x4f5b063f */
0x0000fb12, 0x277d6d66, /* 277d6d66 //C 0fb12  2751 dd	0x277d6d66 */
0x0000fb13, 0x00006f7f, /* 00006f7f //C 0fb13  2752 dd	0x00006f7f */
0x0000fb14, 0x00004800, /* 00004800 //C 0fb14  2753 dd	0x00004800 */
0x0000fb15, 0x397c7700, /* 397c7700 //C 0fb15  2754 dd	0x397c7700 */
0x0000fb16, 0x3d71795e, /* 3d71795e //C 0fb16  2755 dd	0x3d71795e */
0x0000fb17, 0x001e3076, /* 001e3076 //C 0fb17  2756 dd	0x001e3076 */
0x0000fb18, 0x3f543738, /* 3f543738 //C 0fb18  2757 dd	0x3f543738 */
0x0000fb19, 0x6d500073, /* 6d500073 //C 0fb19  2758 dd	0x6d500073 */
0x0000fb1a, 0x00003e78, /* 00003e78 //C 0fb1a  2759 dd	0x00003e78 */
0x0000fb1b, 0x39006e00, /* 39006e00 //C 0fb1b  2760 dd	0x39006e00 */
0x0000fb1c, 0x08000f00, /* 08000f00 //C 0fb1c  2761 dd	0x08000f00 */
0x0000fb1d, 0x587c7700, /* 587c7700 //C 0fb1d  2762 dd	0x587c7700 */
0x0000fb1e, 0x3d71795e, /* 3d71795e //C 0fb1e  2763 dd	0x3d71795e */
0x0000fb1f, 0x001e0474, /* 001e0474 //C 0fb1f  2764 dd	0x001e0474 */
0x0000fb20, 0x5c540038, /* 5c540038 //C 0fb20  2765 dd	0x5c540038 */
0x0000fb21, 0x6d500073, /* 6d500073 //C 0fb21  2766 dd	0x6d500073 */
0x0000fb22, 0x00001c78, /* 00001c78 //C 0fb22  2767 dd	0x00001c78 */
0x0000fb23, 0x00000000, /* 00000000 //C 0fb23  2768 dd	0x00000000 */
0x0000fb24, 0x00000000, /* 00000000 //C 0fb24  2769 dd	0x00000000 */
0x0000fb25, 0x00000000, /* 00000000 //C 0fb25  2774 ds	0x40 */
0x0000fb65, 0x00000000, /* 00000000 //C 0fb65  2776 dd	0 */
0x0000fb66, 0x00000000, /* 00000000 //C 0fb66     3  */
0xffffffff, 0xffffffff
};
