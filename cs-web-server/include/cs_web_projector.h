#ifndef __cs_web_projector__
#define __cs_web_projector__ 12345
#include<windows.h>
#include<string>
#include<Request.h>
#include<Model.h>
using namespace std;
class CSWebProjector
{
private:
Model *model;
int portNumber;
char responseBuffer[1025];
char requestBuffer[8193];
public:
CSWebProjector(int portNumber);
~CSWebProjector();
void onRequest(string,void (*pr)(Request&,Response&));
void start();
static void sendError(int errorCode,int clientSocketDescriptor,Model *model,char* responseBuffer);
static void sendFile(string fileName,int clientSocketDescriptor,Model *model,char* responseBuffer);
static void forwardRequestToServlet(string servlet,Request& request,Response& response,int clientSocketDescriptor,Model *model,char* responseBuffer);
static void sendSCT(string servlet,Request& request,Response& response,int clientSocketDescriptor,Model *model,char* responseBuffer);
};
#endif