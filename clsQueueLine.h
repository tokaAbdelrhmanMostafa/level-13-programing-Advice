#pragma once

#include <iostream>
#include "clsDate.h"
#include "queue"
#include "stack"

using namespace std;

class clsQueueLine
{

	short _TotalTickets = 0;
	short _AverageServeTime = 0;
	string _Prefix = "";
	class clsTicket {
		short _Number = 0;
		short _AverageServeTime = 0;
		string _Prefix="";
		short _WaitingClients = 0;
		short _ExpectedServeTime = 0;
		string _TicketTime;
	public:
		clsTicket(string prefix, short number, short watingclient, short averagetime) {
			_Number = number;
			_AverageServeTime =averagetime;
			_Prefix=prefix;
			_WaitingClients=watingclient;
			_TicketTime =clsDate::GetSystemDateTimeString();
		}
		string Prefix() { return _Prefix; }
		short number() { return _Number; }
		string FullNumber() { return _Prefix + to_string(_Number);
		}
		string TicketTime() { return _TicketTime; }
		short WaitingClients() { return _WaitingClients; }
		short ExpectedServeTime() { return _AverageServeTime * _WaitingClients; }
		void print() {
			cout << "\n\t\t\t\t____________\n";
			cout << "\n\t\t\t\t  " << FullNumber();
			cout << "\n\t\t\t\t  " << TicketTime();
			cout << "\n\t\t\t\t  waiting client =  " << _WaitingClients;
			cout << "\n\t\t\t\t  serve time in ";
			cout << "\n\t\t\t\t  " << ExpectedServeTime() << "minutes";
			cout << "\n\t\t\t\t____________\n  ";
		}
	};
public:
	queue <clsTicket>QueueLine;
	clsQueueLine(string prefix, short AverageServeTime) {
		_Prefix = prefix;
		_TotalTickets = 0;
		_AverageServeTime = AverageServeTime;

	}
	void IssueTicket() {
		_TotalTickets++;
		clsTicket Ticket(_Prefix, _TotalTickets, WaitingClients(), _AverageServeTime);
		QueueLine.push(Ticket);
	}
	int  WaitingClients()
	{
		return QueueLine.size();
	}
	string WhoIsNext() {
		if (QueueLine.empty())return "no client left \n";
		else return QueueLine.front().FullNumber();
	}
	bool ServeNextClient() {
		if (QueueLine.empty())return false;
		QueueLine.pop();
		return true;
	}
	short ServedClients() { return _TotalTickets - WaitingClients(); }
	void PrintInfo()
	{
		cout << "\n\t\t\t_________\n";
		cout << "\n\t\t\t\tQueue Info";
		cout<< "\n\t\t\t_________\n";
		cout << "prefix = " << _Prefix;
		cout << "\n\t\t\t    Total Tickets   = " << _TotalTickets;
		cout << "\n\t\t\t    Served Clients  = " << ServedClients();
		cout << "\n\t\t\t    Wating Clients  = " << WaitingClients(); ;
		cout << "\n\t\t\t _________________________\n";
		cout << "\n";


	}

	void PrintTicketsLineRTL()
	{
		if (QueueLine.empty())cout << "\n\t\tTickets: No Tickets.";
		else
			cout<< "\n\t\tTickets: ";
		queue <clsTicket> TempQueueLine = QueueLine;

		while (!TempQueueLine.empty()) {
			clsTicket Ticket = TempQueueLine.front();
			cout << " " << Ticket.FullNumber() << " <-- ";

			TempQueueLine.pop();
		}

		cout << "\n";

		
	}
	void PrintTicketsLineLTR()
	{
		if (QueueLine.empty())cout << "\n\t\tTickets: No Tickets.";
		else
			cout << "\n\t\tTickets: ";
		queue <clsTicket> TempQueueLine = QueueLine;
		stack <clsTicket> TempStackLine;
		while (!TempQueueLine.empty()) {
			TempStackLine.push( TempQueueLine.front());
			TempQueueLine.pop();
		}
		while (!TempStackLine.empty())
		{
			clsTicket Ticket = TempStackLine.top();

			cout << " " << Ticket.FullNumber() << " --> ";

			TempStackLine.pop();
		}
		cout << "\n";
	}

	void PrintTicket() {
		cout << "\n\n\t\t\t       ---Tickets---";
		if(QueueLine.empty()){ cout << "\n\n\t\t\t     ---No Tickets---\n"; }
		queue <clsTicket> TempQueueLine = QueueLine;

		TempQueueLine.front().print();
		TempQueueLine.pop();
	}


};
