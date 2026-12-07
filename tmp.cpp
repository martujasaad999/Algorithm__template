#include<bits/stdc++.h>
using namespace std;

#ifdef SAADERMACHINE
	struct LimitedStreambuf : streambuf{
		streambuf* orig;
		size_t limit,count;
		LimitedStreambuf(streambuf* o, size_t l):orig(o),limit(l),count(0){}
		streambuf::int_type overflow(streambuf::int_type c)override{
			if(count++>=limit)return EOF;
			return orig->sputc(c);
		}
		streamsize xsputn(const char* s,streamsize n)override{
			if(count>=limit)return 0;
			n=min(static_cast<streamsize>(limit-count),n),count+=n;
			return orig->sputn(s,n);
		}
	};
#endif

#define int                         long long
typedef long long                   ll;    typedef unsigned long long          ull;
typedef double                      db;    typedef long double                 ld;
typedef uint32_t                    u32;   typedef vector<long long>           vll;
typedef vector<int>                 vint;  typedef vector<unsigned long long>  vull;
typedef vector<double>              vdb;   typedef vector<long double>         vld;
typedef vector<pair<int,int>>       vpr;   typedef pair<int,int>               pint;
#define fastio                      ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb                          push_back
#define mat                         vector<vector<int>>
#define mat2(type)                  vector<vector<type>>
#define vec(type)                   vector<type>
#define vin(name,n)                 vector<int>name(n);for(auto &a:name)cin>>a;
#define vin2(type,name,n)           vector<type>name(n);for(auto &a:name)cin>>a;
#define vinr(v,type,l,r,n)          vector<type>v(n);for(int a=l;a<=(int)r;a++)cin>>v[a];
#define vout(v)                     for(auto a:v)cout<<a<<' ';cout<<'\n';
#define voutr(v,l,r)                for(int a=l;a<=(int)r;a++)cout<<v[a]<<' ';cout<<'\n';
#define fr(a,aval,n)                for(int a=aval;a<(int)n;a++)
#define fr2(a,aval,n,inc)           for(int a=aval;a<(int)n;a+=inc)
#define frv(a,aval,endval)          for(int a=aval;a>=(int)endval;a--)
#define frv2(a,aval,endval,inc)     for(int a=aval;a>=(int)endval;a-=inc)
#define all(v)                      v.begin(),v.end()
#define rng(v,l,r)                  v.begin()+(int)l,v.begin()+(int)(r+1)

int32_t main(){
	#ifndef SAADERMACHINE
		fastio;
	#endif
	#ifdef SAADERMACHINE
		freopen("read.in", "r", stdin);freopen("read.out", "w", stdout);
		static LimitedStreambuf limiter(cout.rdbuf(),4*1024*1024);cout.rdbuf(&limiter);
	#endif	
	int tcc=1;
	cin>>tcc;
	for(int ttt=1;ttt<=tcc;ttt++){
		#ifdef SAADERMACHINE
			cout<<"Testcase : "<<ttt<<'\n';
		#endif
		//---------------------------------------------------------------------------------------//	

		//---------------------------------------------------------------------------------------//
		#ifdef SAADERMACHINE
		//---------------------------------------------------------------------------------------//														
		//---------------------------------------------------------------------------------------//
		cout<<'\n';
		#endif
	}
	return 0;
}
